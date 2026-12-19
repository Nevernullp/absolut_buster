CC = gcc
CFLAGS = -std=c11 -Wall -Wextra

buster: src/buster.c
	$(CC) $(CFLAGS) src/buster.c -o build/buster


