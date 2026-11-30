#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int *p = malloc(sizeof(int));
	int *q = p;                     /* alias */

	*p = 5;
	free(p);
	printf("%d\n", *q);             /* invalid read: freed block */
	*q = 9;                         /* invalid write: freed block */
	free(q);                        /* double free */
	return (0);
}
