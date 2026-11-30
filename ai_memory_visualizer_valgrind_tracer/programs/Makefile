CC = gcc
CFLAGS = -Wall -Wextra -Werror -pedantic -g
BIN = alias factorial lifetime

all: $(BIN)

%: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(BIN)
