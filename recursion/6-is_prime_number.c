#include "main.h"

/**
 * prime_check - tests if n is divisible by d or by a larger number
 * @n: the number to test
 * @d: the current divisor to try
 *
 * Return: 1 if no divisor up to the square root of n is found, 0 otherwise
 */
int prime_check(int n, int d)
{
	if (d > n / d)
		return (1);
	if (n % d == 0)
		return (0);

	return (prime_check(n, d + 1));
}

/**
 * is_prime_number - checks if a number is a prime number
 * @n: the number to check
 *
 * Return: 1 if n is a prime number, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);

	return (prime_check(n, 2));
}
