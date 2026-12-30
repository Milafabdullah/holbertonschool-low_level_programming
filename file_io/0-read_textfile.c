#include <fcntl.h>
#include <unistd.h>
#include "main.h"

/**
 * read_textfile - reads a text file and prints it to the standard output
 * @filename: name of the file to read
 * @letters: number of letters to read and print
 *
 * Return: the actual number of letters read and printed, or 0 on failure
 */
ssize_t read_textfile(const char *filename, size_t letters)
{
	char buf[1024];
	size_t total, want;
	ssize_t r, w;
	int fd;

	if (filename == NULL || letters == 0)
		return (0);
	fd = open(filename, O_RDONLY);
	if (fd == -1)
		return (0);

	total = 0;
	while (total < letters)
	{
		want = letters - total;
		if (want > sizeof(buf))
			want = sizeof(buf);
		r = read(fd, buf, want);
		if (r == -1)
		{
			close(fd);
			return (0);
		}
		if (r == 0)
			break;
		w = write(STDOUT_FILENO, buf, r);
		if (w != r)
		{
			close(fd);
			return (0);
		}
		total += r;
	}
	close(fd);

	return (total);
}
