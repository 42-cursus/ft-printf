# ft-printf

> A re-implementation of `printf` as a C static library.

42 school project (cursus).

## Overview

`ft_printf` handles `%c %s %p %d %i %u %x %X %%`.

## Build / Setup

```sh
git clone https://github.com/42-cursus/ft-printf.git
cd ft-printf
```

```sh
make  # build libftprintf.a
```

Recent GCC versions stop on a `-Wtype-limits` error in `print_unsigned.c`; build with `make CFLAGS="-Wall -Wextra"` instead.

`make clean`, `make fclean` and `make re` are also available. `make test` builds and runs `tests.c`, then removes the build outputs.

## Usage

```c
#include "ft_printf.h"

ft_printf("%s %d\n", "answer", 42);
```

```sh
cc main.c libftprintf.a
```

## Structure

- `ft_printf.c`, `ft_printf.h` — format parsing and prototypes
- `print_*.c` — conversion helpers
- `en.subject.pdf`, `fr.subject.pdf` — project subject
