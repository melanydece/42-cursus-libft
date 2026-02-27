**English** | [Español](README_ES.md)

*This project has been created as a part of the 42 curriculum by mechicai*

# Libft

## Description

**Libft** is a static C library that reimplements a core set of functions from the standard C library (`libc`), along with additional utilities for string manipulation, memory handling, and data structures (linked-lists).

The main objectives of this project are:

- To gain a deep understanding of how fundamental C functions work internally.
- To develop rigorous control over pointers and dynamic memory management.
- To write code that strictly adheres to the 42 coding standard (The Norm).
- To ensure the absence of memory leaks, segmentation faults, and undefined behavior outside permitted cases.
- To create a reusable foundation for future projects in the 42 curriculum.

The resulting library, **libft.a**, is designed to be reused across subsequent C projects.

---

## Key Features

- Faithful reimplementation of standard `libc` functions.
- Additional string manipulation utilities.
- Full implementation of linked lists (bonus part).
- Compiled with `-Wall -Wextra -Werror`.
- No global variables.
- Proper and safe dynamic memory management.
- Passes all Francinette tests (42 tester), including the bonus part.

---

## Project Structure

```
.
├── Makefile
├── libft.h
├── ft_*.c
├── ft_*_bonus.c
└── libft.a (generated after compilation)
```

---

## Compilation

The project includes a `Makefile` with the following rules:

### Compile the mandatory part

+ **make** or **make all**
+ Generates: **libft.a**

---

### Compile including the bonus part

+ **make bonus**
+ Adds the linked list functions to the library

---

### Remove object files

+ **make clean**

---

### Full cleanup

+ **make fclean**
+ Removes:
  - `.o` files
  - `libft.a`

---

### Rebuild everything

+ **make re**

---

## Using the Library

1. Include the header in your project:

```c
#include "libft.h"
```

2. Compile your program by linking the library:

Example usage:

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *s = ft_strdup("Hello world");
    printf("%s\n", s);
    free(s);
    return (0);
}
```

Compile with:

```bash
cc main.c libft.a
```

---

# Detailed Library Overview

The library is organized into three main sections:

---

## 1. Reimplemented libc Functions

These functions replicate the behavior described in their respective manual (`man`) pages, using the `ft_` prefix.

### Character Classification

- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`

### Memory Manipulation

- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`

### String Manipulation

- `ft_strlen`
- `ft_strlcpy`
- `ft_strlcat`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`
- `ft_strdup`

### Conversion and Transformation

- `ft_atoi`
- `ft_toupper`
- `ft_tolower`

### Dynamic Memory Management

- `ft_calloc`

All functions strictly follow the original behavior described in the manual pages, including edge cases.

---

## 2. Additional Functions

These functions either extend `libc` functionality or provide commonly needed utilities:

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
- `ft_itoa`
- `ft_strmapi`
- `ft_striteri`

### File Descriptor Output

- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

These functions allow writing to any file descriptor (`fd`), making them suitable for use with `stdout`, `stderr`, or files.

---

## 3. Bonus: Linked Lists

A generic linked list structure is implemented:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
} t_list;
```

This allows storing any type of data (`void *`).

### Implemented Functions

- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstadd_back`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

The implementation guarantees:

- Proper memory deallocation.
- Safe handling of allocation failures.
- Correct use of `del` functions when required.
- Safe creation of new lists in `ft_lstmap`.

---

# Technical Decisions

## Static Library

The library is generated using:

```bash
ar -rcs libft.a
```

This produces a reusable static archive.

## Memory Management

- Every `malloc` call is checked for failure.
- In case of intermediate failure (for example, in `ft_split` or `ft_lstmap`), any memory allocated before the failure is safely released.
- The project is free of memory leaks.

## Modular Design

- Each function is implemented in its own `.c` file.
- Internal helper functions are declared `static` when appropriate.
- No global variables are used.

## Strict Norm Compliance

- Code formatted according to The Norm.
- No compiler warnings.
- Strict compilation flags:

```
-Wall -Wextra -Werror
```

---

# Complexity and Technical Learning

This project allowed me to deepen my understanding of:

- Pointer arithmetic.
- Manual memory management.
- Safe handling of overlapping memory regions (`memmove`).
- Robust implementation of dynamic data structures.
- Careful handling of edge cases (`NULL`, empty strings, integer overflow in `atoi`, etc.).

---

# Resources

### Official Documentation

- C function manual pages (`man`).

---

# Use of Artificial Intelligence

During the development of this project:

- I used AI strictly as a supporting tool.
- I consulted theoretical explanations regarding:
  - The internal behavior of certain standard functions.
  - Memory management strategies for linked lists.

---

# Project Status

- Mandatory part completed.  
- Bonus part completed.  
- Evaluated with the highest score.  
- All tests passed.  
- No memory leaks detected.