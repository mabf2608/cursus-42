*This project has been created as part of the 42 curriculum by mibonill.*

# Libft

## Description
**Libft** is the first project of the 42 curriculum. Its objective is to build a custom static C library (`libft.a`) containing re-implementations of standard `libc` functions alongside additional utilities for string manipulation, memory management, file descriptor output, and singly linked lists.

### Detailed Description of the Library
- **Part 1 — Libc Functions:** Standard C library clones matching their `man` behaviors:
  - *Characters:* `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
  - *Memory:* `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`.
  - *Strings & Conversion:* `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi`.
- **Part 2 — Additional Functions:** Custom helpers not included in standard `libc`:
  - *String manipulation:* `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`.
  - *File descriptor output:* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.
- **Part 3 — Linked Lists (`t_list`):** Functions to create, modify, iterate, and free dynamic singly linked lists:
  - `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

## Instructions

### Compilation
Run the following `Makefile` rules from the root of the repository:

```bash
make        # Compiles mandatory functions into libft.a
make clean  # Removes object files (.o)
make fclean # Removes object files and libft.a
make re     # Recompiles the library from scratch
```

### Usage
Include `#include "libft.h"` in your C files and link the static library when compiling:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

## Resources
- [CS50 man-pages](https://manual.cs50.io/): Clear, student-friendly documentation for standard C library functions.
- [Linux man-pages](https://man7.org/linux/man-pages/): Official specifications for `libc` functions and `bsd/string.h`.
- *The C Programming Language* (Kernighan & Ritchie): Reference for pointer arithmetic and linked list structures.

### AI Usage
*Note:* AI was not used to write the core algorithmic logic or internal loop mechanisms of the library functions, ensuring that all code behavior was designed natively by the student.

Artificial Intelligence was used strictly as a support tool for:
- **Conceptual review:** Clarifying edge cases (`size_t` overflow in `ft_calloc`, `INT_MIN` handling in `ft_putnbr_fd`, and pointer manipulation in `t_list`).
- **Environment & Testing:** Troubleshooting third-party test suites (`Francinette`) and `Makefile` targets.
- **Documentation:** Structuring and summarizing this `README.md` according to the subject requirements.
