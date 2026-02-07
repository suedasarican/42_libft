*This project has been created as part of the 42 curriculum by ssarican*

# Libft

## Description
Libft is a personal C library project at 42, designed to help students understand and implement fundamental C standard library functions as well as additional utility functions. The goal of the project is to develop a reusable collection of functions that will serve as a solid foundation for future C projects.  

This library enables efficient string manipulation, memory management, and linked list operations, while reinforcing core C programming concepts such as pointers, dynamic memory allocation, and data structures.

---

## Instructions

### Compilation
To compile the library, run:

```bash
make

This will produce the static library libft.a at the root of the repository.

Available Makefile rules:

| Rule     | Description                                          |
| -------- | ---------------------------------------------------- |
| `all`    | Compiles the library                                 |
| `clean`  | Removes object files                                 |
| `fclean` | Removes object files and the library                 |
| `re`     | Runs `fclean` and `all`                              |
| `bonus`  | Compiles additional bonus functions (if implemented) |

### Usage

After compiling the library (`libft.a`) with `make`, include the header in your project:

```c
#include "libft.h"
To compile your program with the Libft library:
gcc -Wall -Wextra -Werror your_program.c libft.a -o your_program
Replace your_program.c with the name of your C source file and your_program with the desired output name.

Library Overview

Libft is organized into three main parts:

1. Libc Functions Reimplementation

Reimplements essential C standard library functions with the ft_ prefix.

| Category            | Functions                                                                    |
| ------------------- | ---------------------------------------------------------------------------- |
| Character Checks    | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`         |
| String Manipulation | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`           |
| Memory Manipulation | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Conversion          | `ft_toupper`, `ft_tolower`, `ft_atoi`                                        |
| Memory Allocation   | `ft_calloc`, `ft_strdup`                                                     |
| String Copy/Concat  | `ft_strlcpy`, `ft_strlcat`                                                   |

2. Additional Utility Functions

Extends standard library functionality for easier string handling and memory operations.
| Function        | Purpose                                                                  |
| --------------- | ------------------------------------------------------------------------ |
| `ft_substr`     | Returns a substring from a given string                                  |
| `ft_strjoin`    | Concatenates two strings                                                 |
| `ft_strtrim`    | Trims characters from the start and end of a string                      |
| `ft_split`      | Splits a string into an array based on a delimiter                       |
| `ft_itoa`       | Converts an integer to a string                                          |
| `ft_strmapi`    | Applies a function to each character of a string, returning a new string |
| `ft_striteri`   | Applies a function to each character of a string in-place                |
| `ft_putchar_fd` | Writes a character to a file descriptor                                  |
| `ft_putstr_fd`  | Writes a string to a file descriptor                                     |
| `ft_putendl_fd` | Writes a string followed by a newline                                    |
| `ft_putnbr_fd`  | Writes an integer to a file descriptor                                   |

3. Linked List Functions

Manipulates singly linked lists using the t_list struct:

typedef struct s_list
{
    void *content;
    struct s_list *next;
} t_list;

| Function          | Purpose                                                          |
| ----------------- | ---------------------------------------------------------------- |
| `ft_lstnew`       | Creates a new node with given content                            |
| `ft_lstadd_front` | Adds a node at the beginning of the list                         |
| `ft_lstadd_back`  | Adds a node at the end of the list                               |
| `ft_lstsize`      | Returns the number of nodes in the list                          |
| `ft_lstlast`      | Returns the last node of the list                                |
| `ft_lstdelone`    | Deletes a single node using a delete function                    |
| `ft_lstclear`     | Deletes all nodes of a list                                      |
| `ft_lstiter`      | Applies a function to each node’s content                        |
| `ft_lstmap`       | Creates a new list by applying a function to each node’s content |

Resources

C Standard Library Documentation

42 intra project subject and PDF

Tutorials and articles on C memory management, strings, and linked lists

AI usage: AI tools were used only to clarify concepts, not to provide direct implementations. All code and debugging were done independently to ensure proper learning and understanding.