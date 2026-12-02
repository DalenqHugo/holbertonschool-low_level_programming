# Hash tables

This project covers hash tables in C, including hash functions, collisions, and collision handling.

## Data structures

- `hash_node_t`: a node containing a key, a value, and a pointer to the next node.
- `hash_table_t`: a hash table containing its size and an array of pointers to linked lists.

## Tasks

### 0. >>> ht = {}

Write a function that creates a hash table.

**Prototype:**
```c
hash_table_t *hash_table_create(unsigned long int size);
```

The function:
- Returns `NULL` if `size` is 0.
- Allocates memory for the hash table.
- Allocates an array of the requested size.
- Initializes every array element to `NULL`.
- Returns a pointer to the new hash table, or `NULL` if an allocation fails.
