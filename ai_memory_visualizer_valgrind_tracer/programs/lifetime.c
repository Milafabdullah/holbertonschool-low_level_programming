#include <stdio.h>
#include <stdlib.h>

int *make(int n)
{
	int *p = malloc(sizeof(int));

	*p = n;
	printf("in make: &n=%p &p=%p p=%p\n", (void *)&n, (void *)&p, (void *)p);
	return (p);
}

int main(void)
{
	int *x = make(5);
	int *y = make(6);

	printf("in main: x=%p y=%p *x=%d *y=%d\n", (void *)x, (void *)y, *x, *y);
	free(x);
	free(y);
	return (0);
}
