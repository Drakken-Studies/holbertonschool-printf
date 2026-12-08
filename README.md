# _printf

A custom version of the C standard library function `printf`, written as a group project.

## Description

`_printf` produces output according to a format string and writes it to standard output.

```c
int _printf(const char *format, ...);
```

It returns the number of characters printed, excluding the null byte used to end strings.

## Conversion specifiers

| Specifier | Description | Example | Output |
|-----------|-------------|---------|--------|
| `%c` | A single character | `_printf("%c", 'H');` | `H` |
| `%s` | A string | `_printf("%s", "Holberton");` | `Holberton` |
| `%%` | A literal percent sign | `_printf("%%");` | `%` |
| `%d` | A signed decimal integer | `_printf("%d", -762534);` | `-762534` |
| `%i` | A signed integer | `_printf("%i", 98);` | `98` |


## Not handled

- Flag characters
- Field width
- Precision
- Length modifiers

## Requirements

- Ubuntu 20.04 LTS
- `gcc`
- Betty style (checked with `betty-style.pl` and `betty-doc.pl`)
- No global variables
- No more than 5 functions per file
- All prototypes in the include-guarded header `main.h`

Authorized functions and macros: `write`, `malloc`, `free`, `va_start`, `va_end`, `va_copy`, `va_arg`.

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage

```c
#include "main.h"

/**
 * main - Entry point
 *
 * Return: Always 0
 */
int main(void)
{
	int len;

	len = _printf("Hello, %s!\n", "World");
	_printf("Characters printed: %d\n", len);
	_printf("Grade: %c, Score: %i%%\n", 'A', 95);
	return (0);
}
```

Output:

```
Hello, World!
Characters printed: 14
Grade: A, Score: 95%
```

Authored by Adam Davies and Jack Brincat
