*This activity has been created as part of the 42 curriculum by rfeghali.*

## Description

Libft is a custom C library that reimplements a set of standard C library functions, along with additional utilities.

It includes:

* Memory functions
* String functions
* Character checks/conversions
* Linked list utilities

## Instructions

Clone the repository and run:

```bash
make
```

This generates `libft.a`.

Other commands:

```bash
make clean
make fclean
make re
```

Include in your project:

```c
#include "libft.h"
```

## Library Details

* **Libc reimplementations**: `strlen`, `memcpy`, `strlcpy`, etc.
* **Additional functions**: `ft_split`, `ft_itoa`, `ft_strjoin`
* **Linked lists **: `ft_lstnew`, `ft_lstadd_back`, `ft_lstmap`

All functions use the `ft_` prefix.

## Resources

* `man` pages
* The C Programing Language. *by Kernighan and Ritchie*
* C programming - A Modern Approach. *by King*

AI usage:

* Used for quick checks and clarifications
* Used to correct the README.md
