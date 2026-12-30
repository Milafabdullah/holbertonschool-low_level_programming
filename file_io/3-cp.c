#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include "main.h"

/**
 * print_fail - prints an error message on standard error and exits
 * @code: the exit code
 * @what: what could not be done
 * @name: the name of the file concerned
 *
 * Return: Nothing.
 */
void print_fail(int code, const char *what, const char *name)
{
	dprintf(STDERR_FILENO, "Error: Can't %s %s\n", what, name);
	exit(code);
}

/**
 * close_fd - closes a file descriptor, exits with 100 if it fails
 * @fd: the file descriptor to close
 *
 * Return: Nothing.
 */
void close_fd(int fd)
{
	if (close(fd) == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
		exit(100);
	}
}

/**
 * main - copies the content of a file to another file
 * @argc: number of arguments
 * @argv: array of arguments
 *
 * Return: 0 on success
 */
int main(int argc, char *argv[])
{
	int fd_from, fd_to;
	ssize_t r, w;
	char buf[1024];

	if (argc != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}
	fd_from = open(argv[1], O_RDONLY);
	if (fd_from == -1)
		print_fail(98, "read from file", argv[1]);
	fd_to = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (fd_to == -1)
		print_fail(99, "write to", argv[2]);

	r = read(fd_from, buf, 1024);
	while (r > 0)
	{
		w = write(fd_to, buf, r);
		if (w != r)
			print_fail(99, "write to", argv[2]);
		r = read(fd_from, buf, 1024);
	}
	if (r == -1)
		print_fail(98, "read from file", argv[1]);

	close_fd(fd_from);
	close_fd(fd_to);

	return (0);
}
