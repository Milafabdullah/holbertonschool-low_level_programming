#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int *p = malloc(sizeof(int));

	if (*p == 0)                    /* reads uninitialized heap value */
		printf("zero\n");
	else
		printf("nonzero\n");
	free(p);
	return (0);
}
