#include <stdlib.h>

int main(void)
{
	int *arr = malloc(3 * sizeof(int));
	int i;

	for (i = 0; i <= 3; i++)        /* off by one: writes arr[3] */
		arr[i] = i;
	free(arr);
	return (0);
}
