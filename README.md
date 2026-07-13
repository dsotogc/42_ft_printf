*This project has been created as part of the 42 curriculum by \<dsoto-ga\>.*

# ft_printf

## Description

`ft_printf` is one of the core projects in the 42 curriculum. The objective is to recreate the behavior of the standard C `printf()` function, supporting a subset of its conversion specifiers while respecting the original function's formatting and return value.

The project focuses on developing a variadic function using `<stdarg.h>`, parsing format strings, dispatching each conversion to the appropriate printing function, and keeping track of the total number of printed characters.

The implementation supports the following conversion specifiers:

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints the address of a pointer in hexadecimal |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints an unsigned hexadecimal integer (lowercase) |
| `%X` | Prints an unsigned hexadecimal integer (uppercase) |
| `%%` | Prints a literal percent sign |

---

# Implementation overview

The implementation is divided into small specialized functions, each responsible for printing a single data type.

| Function | Description |
|---|---|
| `ft_printf` | Parses the format string and dispatches each conversion |
| `ft_putchar` | Prints a single character |
| `ft_putstr` | Prints a string, handling `NULL` pointers |
| `ft_putptr` | Prints a memory address with the `0x` prefix |
| `ft_putnbr` | Prints a signed decimal integer |
| `ft_putnbr_unsigned` | Prints an unsigned decimal integer |
| `ft_putnbr_hex` | Prints an unsigned hexadecimal integer |

---

# Algorithm and design decisions

The implementation follows a simple parser-based approach.

`ft_printf()` iterates through the format string one character at a time. Every ordinary character is written directly to the standard output. When a `%` character is encountered, the following character is interpreted as a conversion specifier.

Each supported specifier is dispatched to an independent helper function responsible for formatting and printing its corresponding data type. Every helper returns the number of characters written, allowing `ft_printf()` to accumulate the total count and reproduce the behavior of the standard `printf()`.

Integer conversions are implemented recursively. Instead of allocating temporary buffers or reversing strings, each recursive call prints the most significant digits first before printing the current digit. This produces the correct output while keeping the implementation concise and avoiding dynamic memory allocation.

Pointer addresses are converted to an unsigned integer type large enough to store any memory address before being printed in hexadecimal notation with the `0x` prefix.

No additional data structures are required for this project. Since the format string is processed sequentially from left to right, only a `va_list` object is needed to access the variable arguments. This linear approach keeps both memory usage and implementation complexity low while matching the behavior expected by the project subject.

---

# Instructions

## Requirements


• A C compiler (`cc`) with flags `-Wall -Wextra -Werror`.
• `make`.

## Compilation

Clone the repository and run `make` at the project root:

```bash
git clone github.com/dsotogc/42_ft_printf
cd 42_ft_printf
make
```

This produces `libftprintf.a`, a static library archive.

## Available Makefile rules

| Rule | Description |
|---|---|
| `make` / `make all` | Compiles the library (`libftprintf.a`) |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and `libftprintf.a` |
| `make re` | Runs `fclean` then `all` |

## Using the library

Compile your project linking against the library:

```bash
cc main.c -L. -lftprintf -I. -o my_program
```

Include the header in your source files:

```c
#include "ft_printf.h"
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Value: %d\n", 42);
    ft_printf("Pointer: %p\n", &main);

    return (0);
}
```

---

# Resources

- [42 Norm](https://github.com/42School/norminette) – the coding standard enforced at 42
- [IBM stdarg docs](https://www.ibm.com/docs/es/i/7.5.0?topic=lf-va-arg-va-copy-va-end-va-start-handle-variable-argument-list) – IBM information about va_list, va_start... macros
- [Youtube Video](https://www.youtube.com/watch?v=Hb2m7htiKWM) – a short video that explains how printf works by nikito
- [stdarg Manual Page](https://man7.org/linux/man-pages/man3/stdarg.3.html) – stdarg official man page

<br>

**Peer help:** Thanks to fellow 42 students for questions, reviews, and feedback during development.

## Artificial Intelligence usage

AI was used exclusively to assist in writting this README. No AI-generated code was used in the implementation