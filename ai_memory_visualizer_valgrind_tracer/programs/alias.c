#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int *a = malloc(sizeof(int));          /* C1 */
	int *b = a;                            /* C2 */

	*a = 7;
	printf("C2 a=%p b=%p &a=%p &b=%p\n",
	       (void *)a, (void *)b, (void *)&a, (void *)&b);
	b = malloc(sizeof(int));               /* C3 */
	*b = 9;
	printf("C3 a=%p b=%p *a=%d *b=%d\n", (void *)a, (void *)b, *a, *b);
	free(a);                               /* C4 */
	printf("C4 a=%p (dangling) b=%p\n", (void *)a, (void *)b);
	free(b);                               /* C5 */
	return (0);
}
