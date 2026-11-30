#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *find_char(char *s, char c)
{
	while (*s)
	{
		if (*s == c)
			return (s);
		s++;
	}
	return (NULL);
}

int main(void)
{
	char text[] = "hello";
	char *pos = find_char(text, 'z');   /* not found, returns NULL */

	*pos = 'Y';                         /* write through NULL */
	printf("%s\n", text);
	return (0);
}
