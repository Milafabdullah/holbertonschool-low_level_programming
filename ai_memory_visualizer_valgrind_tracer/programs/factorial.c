#include <stdio.h>

int fact(int n)
{
	int result;

	printf("enter n=%d &n=%p &result=%p\n", n, (void *)&n, (void *)&result);
	if (n <= 1)
		result = 1;
	else
		result = n * fact(n - 1);
	printf("exit  n=%d result=%d\n", n, result);
	return (result);
}

int main(void)
{
	int r = fact(3);

	printf("r=%d &r=%p\n", r, (void *)&r);
	return (0);
}
