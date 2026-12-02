
#include "hash_tables.h"

/**
 * hash_djb2 - computes the hash value of a string using djb2
 * @str: string to hash
 *
 * Return: the computed hash value
 */
unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;
	int c;

	hash = 5381;

	while ((c = *str++))
	{
		hash = ((hash << 5) + hash) + c;
	}

	return (hash);
}

