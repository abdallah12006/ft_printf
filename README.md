*This project has been created as part of the 42 curriculum by abdallmo.*

# ft_printf

## Description

The **ft_printf** project is part of the 42 curriculum. The goal is to recreate the behavior of the standard C `printf()` function.

This project introduces variadic functions in C and teaches how to handle a variable number of arguments using `va_list`, `va_start`, `va_arg`, and `va_end`.

The implementation supports the following conversions:

- `%c` : Prints a single character.
- `%s` : Prints a string.
- `%p` : Prints a pointer address in hexadecimal format.
- `%d` : Prints a decimal number.
- `%i` : Prints an integer in base 10.
- `%u` : Prints an unsigned decimal number.
- `%x` : Prints a hexadecimal number in lowercase.
- `%X` : Prints a hexadecimal number in uppercase.
- `%%` : Prints a percent sign.

The function returns the total number of characters printed.

## Instructions

### Compilation

To compile the library, run:

```bash
make
```

This generates the static library:

```bash
libftprintf.a
```

### Makefile Commands

- `make` : Compiles the source files and creates the library.
- `make clean` : Removes object files.
- `make fclean` : Removes object files and the library.
- `make re` : Recompiles everything from scratch.

### Usage

Include the header file in your C program:

```c
#include "ft_printf.h"
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Pointer: %p\n", (void *)0);
    return (0);
}
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

Run it:

```bash
./program
```

## Algorithm and Data Structure

### Algorithm

The implementation uses a sequential parsing approach.

1. The function receives a format string and a variable number of arguments.
2. It initializes a `va_list` using `va_start`.
3. It iterates through the format string character by character.
4. When a normal character is found, it is printed directly using `write`.
5. When a `%` character is found, the next character is checked to identify the required conversion.
6. The corresponding helper function is called to print the argument in the correct format.
7. Each helper function returns the number of characters printed.
8. The returned values are accumulated to calculate the total number of characters printed.
9. Finally, `va_end` is called and the total character count is returned.

### Data Structure

The project mainly uses:

- **String (`const char *`)**: Stores and represents the format string.
- **`va_list`**: Handles the variable number of arguments passed to `ft_printf`.
- **Integer counters**: Keep track of the number of characters printed.
- **Character arrays**: Store hexadecimal digit representations.

No complex data structures are required because the format string is processed sequentially.

### Technical Choices

The implementation is divided into smaller helper functions, with each function responsible for a specific conversion.

This approach makes the code easier to read, maintain, test, and debug.

Recursive functions are used for printing hexadecimal values, allowing digits to be printed in the correct order.

## Resources

The following resources were useful during development:

- [42 ft_printf Subject](https://cdn.intra.42.fr/pdf/pdf/96033/en.subject.pdf)
- [printf manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h documentation](https://en.cppreference.com/w/c/variadic.html)
- [write manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [GNU Make documentation](https://www.gnu.org/software/make/manual/)

### AI Usage

AI tools were used as a learning and debugging assistant during the project.

They helped with:
- Understanding Makefile rules and compilation errors.
- Debugging pointer printing and hexadecimal conversion.
- Understanding the use of `size_t` when handling memory addresses.
- Reviewing test results and identifying possible issues.

The implementation and testing process involved writing, modifying, and debugging the code while learning the underlying concepts.
