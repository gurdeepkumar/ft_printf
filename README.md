*This project has been created as part of the 42 curriculum by gukumar.*

# ft_printf

## Description
The **ft_printf** project is a foundational assignment in the 42 curriculum. Its primary objective is to recreate the behavior of the standard C library `printf()` function without implementing buffer management. 

Through this project, key systems programming concepts in C are explored, specifically:
- Variadic functions and argument list traversal via `<stdarg.h>` (`va_start()`, `va_arg()`, `va_end()`).
- Parsing format strings and dispatching conversions dynamically.
- Low-level character output and error propagation using the `write()` system call.

This implementation covers the mandatory conversions:
- `%c`: Prints a single character.
- `%s`: Prints a string of characters (or `(null)` if pointer is `NULL`).
- `%p`: Prints a `void *` pointer memory address in hexadecimal format prefixed with `0x` (or `(nil)` on Linux systems when `NULL`).
- `%d` / `%i`: Prints a signed decimal integer.
- `%u`: Prints an unsigned decimal number.
- `%x`: Prints an unsigned hexadecimal number in lowercase (`0123456789abcdef`).
- `%X`: Prints an unsigned hexadecimal number in uppercase (`0123456789ABCDEF`).
- `%%`: Prints a literal percent sign.

---

## Instructions

### Compilation
The project compiles into a static library named `libftprintf.a` using `Makefile`. The build strictly adheres to `-Wall -Wextra -Werror` flags using `cc` and `ar`.

Compile the library:
```bash
make
```

Available `Makefile` rules:
- `make` or `make all`: Compiles the source files and creates `libftprintf.a`.
- `make clean`: Removes the intermediate object files (`*.o`).
- `make fclean`: Removes the intermediate object files and the generated `libftprintf.a`.
- `make re`: Runs `fclean` followed by `all` to recompile from scratch.

### Usage in a C Project
To use `ft_printf()` in your own code, include the header file `ft_printf.h` and link the compiled library `libftprintf.a`:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! Number: %d, Pointer: %p\n", "42", 42, (void *)0x42);
    return (0);
}
```

Compile with:
```bash
cc -Wall -Wextra -Werror main.c libft.a -o test_printf
./test_printf
```

---

## Algorithm and Data Structure Justification

### Data Structures
- **Variadic List (`va_list`):** A standard variadic argument pointer from `<stdarg.h>` is used to retrieve arguments sequentially corresponding to parsed format specifiers.
- **Fixed-Size Stack Buffers:** Instead of dynamic memory allocation via `malloc()`, fixed-size automatic stack buffers are utilized for number conversions (e.g., `char buffer[16]` for 64-bit hexadecimal addresses and `char buffer[11]` for integers). This completely eliminates heap fragmentation, guarantees $O(1)$ auxiliary space overhead, and avoids any possibility of memory leaks.

### Algorithm
```mermaid
flowchart TD
    A["Parse String Character by Character"] --> B{"Current char == '%'?"}
    B -- No --> C["Output character via ft_putchar()"]
    B -- Yes --> D{"Next char == '\\0'?"}
    D -- Yes --> E["Return -1 (Incomplete specifier)"]
    D -- No --> F["Dispatch specifier via handle_format()"]
    F --> G["Extract argument using va_arg()"]
    G --> H["Convert to string representation"]
    H --> I["Write to stdout via write() and aggregate count"]
    C --> J["Check for write errors (ret < 0)"]
    I --> J
    J -- Error --> K["va_end() and abort returning -1"]
    J -- Success --> L["Advance format pointer and continue"]
```

1. **Iterative Scanning:** `ft_printf()` traverses the format string character by character. Regular characters are written directly to standard output.
2. **Format Dispatching:** When a `%` token is encountered:
   - A boundary check verifies whether a conversion character follows. If `%` is followed by `\0`, an error (`-1`) is immediately returned.
   - The specifier character is passed to `handle_format()`, which routes the variadic argument extracted with `va_arg()` to the matching conversion function.
3. **Number Formatting:**
   - Numbers are converted into their respective string representations using base division and modulo arithmetic.
   - For pointers and hexadecimal values (`ft_puthex.c`), digits are extracted from least significant to most significant and stored from the end of the buffer towards the front (`--ndx`), achieving optimal linear time complexity with zero heap overhead.
4. **Error Propagation:** All low-level `write()` operations check return values. Any write failure (`ret < 0`) triggers an immediate cleanup via `va_end()` and propagates `-1` back to the caller.

---

## Resources

### References
- **Single UNIX Specification / Linux Programmer's Manual:** `man 3 printf`, `man 3 stdarg`, `man 2 write`.
- **ISO/IEC 9899 (C Standard):** Specifications for variadic function handling and conversion formatting.
- **42 Lisbon Norm:** Coding guidelines and restrictions for C code formatting.

### AI Usage
- **Documentation Generation:** AI was used to structure and generate this `README.md`.