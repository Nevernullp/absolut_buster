CC = gcc
CFLAGS = -std=c11 -Wall -Wextra

buster: buster.c
	$(CC) $(CFLAGS) buster.c -o buster


