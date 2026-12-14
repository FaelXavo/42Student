*This project was created as part of the 42 curriculum by rafxavie.*

# Description

ft_printf is a project from the 42 School curriculum that consists of recreating a simplified version of the standard C `printf` function.

The goal of this project is to handle formatted output using variadic arguments while respecting the behavior of the original `printf` as closely as possible.

Unlike the standard library implementation, this version is limited to a specific set of format specifiers and does not include buffer management or advanced formatting flags.

All formatted output is written to the standard output (`stdout`), and the function returns the total number of characters printed.

The supported format specifiers are:

* `%c` → character
* `%s` → string
* `%p` → pointer address
* `%d` / `%i` → signed integer
* `%u` → unsigned integer
* `%x` → lowercase hexadecimal
* `%X` → uppercase hexadecimal
* `%%` → literal percent sign

---

# Implementation Details

The project is implemented using variadic functions (`stdarg.h`) and a modular structure where each conversion type is handled by a dedicated function.

Each printing function is responsible for both:

* writing to standard output
* returning or updating the number of printed characters

This ensures accurate behavior matching the original `printf`.

The project is composed of:

* a main parser function (`ft_printf`)
* a dispatcher function for format handling
* helper functions for each type conversion
* a counting system to track output length

---

# Core Function

```c
int ft_printf(const char *str, ...);
```

Parses the input string and processes format specifiers when encountered.

---

# Supported Functions

```c
int ft_printf(const char *str, ...);

void ft_putchar_count(char c, int *count);
void ft_putstr_count(char *s, int *count);

void ft_putnbr_count(int n, int *count);
void ft_putunsigned_int_count(unsigned int n, int *count);

void ft_putnbr_base(unsigned long nb, char *base, int *count);
void ft_putptr(void *ptr, int *count);
```

---

# Instructions

Short section for the the usages instructions of the ft_printf project

## Compilation

A `Makefile` is included with the following rules:

## Compile the library

```bash
make
```

This generates the static library:

```bash
libftprintf.a
```

## Remove object files

```bash
make clean
```

## Remove object files and the library

```bash
make fclean
```

## Recompile everything

```bash
make re
```

---

# Usage

To use `ft_printf` in a project:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, number: %d\n", "world", 42);
    return (0);
}
```

Compile with:

```bash
gcc main.c libftprintf.a
```

Or:

```bash
gcc main.c -L. -lftprintf
```

---

# Testing

The project was tested manually using multiple edge cases, including:

* NULL strings (`%s`)
* NULL pointers (`%p`)
* boundary integer values
* mixed format strings
* consecutive format specifiers

Additionally, external ft_printf testers from GitHub were used to validate behavior against the original `printf`.
Github tester: https://github.com/Tripouille/printfTester

---

# Resources

* [https://man7.org/linux/man-pages/man3/printf.3.html](https://man7.org/linux/man-pages/man3/printf.3.html)
* [https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
* [https://www.geeksforgeeks.org/variadic-functions-in-c/](https://www.geeksforgeeks.org/variadic-functions-in-c/)
* [https://www.cprogramming.com/tutorial/c/lesson17.html](https://www.cprogramming.com/tutorial/c/lesson17.html)
