
#include "hash_tables.h"
#include <stdlib.h>
#include <string.h>

/**
 * update_value - updates the value of an existing node
 * @node: the node to update
 * @value: the new value
 *
 * Return: 1 if successful, 0 otherwise
 */
static int update_value(hash_node_t *node, const char *value)
{
	char *new_value;

	new_value = strdup(value);
	if (new_value == NULL)
		return (0);

	free(node->value);
	node->value = new_value;

	return (1);
}

/**
 * create_node - creates a new hash node
 * @key: the key
 * @value: the value
 * @next: the next node
 *
 * Return: the new node, or NULL if it fails
 */
static hash_node_t *create_node(const char *key, const char *value,
				hash_node_t *next)
{
	hash_node_t *node;

	node = malloc(sizeof(hash_node_t));
	if (node == NULL)
		return (NULL);

	node->key = strdup(key);
	if (node->key == NULL)
	{
		free(node);
		return (NULL);
	}

	node->value = strdup(value);
	if (node->value == NULL)
	{
		free(node->key);
		free(node);
		return (NULL);
	}

	node->next = next;

	return (node);
}

/**
 * hash_table_set - adds or updates an element in a hash table
 * @ht: the hash table
 * @key: the key
 * @value: the value associated with the key
 *
 * Return: 1 if successful, 0 otherwise
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *node;

	if (ht == NULL || key == NULL || key[0] == '\0' || value == NULL)
		return (0);
	if (ht->size == 0 || ht->array == NULL)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);
	node = ht->array[index];

	while (node != NULL)
	{
		if (strcmp(node->key, key) == 0)
			return (update_value(node, value));
		node = node->next;
	}

	node = create_node(key, value, ht->array[index]);
	if (node == NULL)
		return (0);

	ht->array[index] = node;

	return (1);
}

