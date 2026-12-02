# Hash tables

This project introduces hash tables in C.

## Data structures

- hash_node_t: represents a node containing a key, a value and a pointer to the next node.
- hash_table_t: represents a hash table containing its size and an array of pointers to linked lists.

## Task 0: Create a hash table

The function hash_table_create creates a hash table of the specified size.

Prototype:

    hash_table_t *hash_table_create(unsigned long int size);

The function:
- Returns NULL if the size is 0.
- Allocates memory for the hash table structure.
- Allocates an array of pointers to hash nodes.
- Initializes every array element to NULL.
- Returns NULL if a memory allocation fails.
