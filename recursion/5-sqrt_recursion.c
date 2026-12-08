#include "main.h"

/**
 * _sqrt_helper - tries every number from i upward to find the square root
 * @n: the number whose square root we want
 * @i: the number we are currently trying
 *
 * Return: the natural square root of n, or -1 if there is none
 */
int _sqrt_helper(int n, int i)
{
	if (i > n / i)
		return (-1);
	if (i * i == n)
		return (i);
	return (_sqrt_helper(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: the number
 *
 * Return: the natural square root of n, or -1 if there is none
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0)
		return (0);
	return (_sqrt_helper(n, 1));
}
