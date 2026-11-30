# Doubly Linked Lists

## Description

This project introduces doubly linked lists in the C programming language.

A doubly linked list is a data structure made of nodes. Each node contains:
- An integer value (`n`).
- A pointer to the previous node (`prev`).
- A pointer to the next node (`next`).

Unlike a singly linked list, a doubly linked list allows traversal in both directions.

## Data Structure

```c
typedef struct dlistint_s
{
    int n;
    struct dlistint_s *prev;
    struct dlistint_s *next;
} dlistint_t;
```

## Learning Objectives

At the end of this project, we should understand:
- What a doubly linked list is.
- How to use doubly linked lists.
- How to navigate through nodes.
- How to allocate and free memory.
- How to work with pointers.

## Requirements

- Ubuntu 20.04 LTS.
- C programming language.
- Betty coding style.
- No global variables.
- Maximum of 5 functions per file.
- Allowed functions: `malloc`, `free`, `printf` and `exit`.
- All function prototypes must be included in `lists.h`.
- All header files must be protected with include guards.

## Compilation

Example:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c
```

## Author

Holberton School Student Project
