# ft_printf

A custom implementation of `printf` in C, developed as part of the 42 curriculum.

The project focuses on variadic functions, formatted output, recursion, number conversion, and low-level writing with `write`.

## Supported conversions

- `%c` — character
- `%s` — string
- `%p` — pointer address
- `%d` / `%i` — signed decimal integer
- `%u` — unsigned decimal integer
- `%x` — lowercase hexadecimal
- `%X` — uppercase hexadecimal
- `%%` — percent sign

## Build

```bash
make
```

This creates:

```text
libftprintf.a
```

## Clean

```bash
make clean
make fclean
make re
```

## Example usage

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "world", 42);
    return (0);
}
```

Compile with:

```bash
cc main.c libftprintf.a
```

## Notes

This repository contains a cleaned public version of my `ft_printf` implementation. It is intentionally focused on the mandatory conversion specifiers from the 42 project.
