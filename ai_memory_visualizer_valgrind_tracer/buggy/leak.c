#include <stdlib.h>

int main(void)
{
	int *p = malloc(sizeof(int));   /* block A */

	*p = 1;
	p = malloc(sizeof(int));        /* block B; A is now unreachable */
	*p = 2;
	free(p);                        /* only B freed */
	return (0);
}
