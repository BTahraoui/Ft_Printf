*This project has been created as part of the 42 curriculum by batahrao.*

# ft_printf

## Description

`ft_printf` is a custom implementation of the C standard library function `printf`. The project recreates formatted output while avoiding the original standard library implementation. Its goal is to deepen understanding of variadic functions, formatted text parsing, output handling, and the C language.

The program provides the `ft_printf()` function and supports the following conversions:

- `%c`: character
- `%s`: string
- `%p`: pointer address in hexadecimal
- `%d` and `%i`: signed decimal integer
- `%u`: unsigned decimal integer
- `%x` and `%X`: hexadecimal integer (lowercase and uppercase)
- `%%`: percent sign

## Instructions

### Compilation

From the root of the repository, compile the library with:

```bash
make
```

This produces `libftprintf.a`. Other useful targets are:

```bash
make clean
make fclean
make re
```

### Usage

Include the header in a C source file:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
./program
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello, %s! Number: %d, Hex: %#x\n", "world", 42, 42);
	return (0);
}
```

## Algorithm and Data Structures

`ft_printf` uses a parser-and-dispatch algorithm. It scans the format string one character at a time:

1. Normal characters are written directly to standard output.
2. A `%` character begins a conversion.
3. The character following `%` identifies the required conversion.
4. The corresponding handler reads one argument from a `va_list` and writes the formatted result.
5. The process continues until the format string ends.

A `va_list` is used to access arguments of unknown types and counts. It is initialized with `va_start`, passed through the conversion handlers, and released with `va_end`. Each conversion handler keeps the responsibility for retrieving the appropriate argument type and writing it safely.

The implementation uses simple C strings and counters rather than a complex container. This is appropriate because the format string is read sequentially and each conversion can be printed independently. Numbers are converted through a decimal or hexadecimal digit buffer, with buffering used to reverse digits into their final order. This avoids recursive conversion functions and keeps memory usage fixed for integer conversions.

The return value is the total number of characters written, or `-1` if an output error occurs. Pointer values are handled as unsigned integer addresses and prefixed with `0x`; null pointers follow the project requirements.

## Resources

- [C Standard Library — `printf`](https://en.cppreference.com/w/c/io/fprintf)
- [GNU C Library — Formatted Output](https://www.gnu.org/software/libc/manual/html_node/Formatted-Output.html)
- [ISO C `stdarg.h` documentation](https://en.cppreference.com/w/c/variadic)
- [Linux `write(2)` manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [42 ft_printf subject](https://cdn.intra.42.fr/pdf/pdf/?)

### Use of AI

AI was used only as a documentation and review aid: to organize this README, clarify the description of the parsing algorithm and data structures, and help verify that all required sections are present. It was not used to replace implementation work or to generate the project source code.
