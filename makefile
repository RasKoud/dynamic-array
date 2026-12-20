cc = gcc
CFLAGS = -std=c17 -Wall -Wpedantic -Wextra -g -fsanitize=address,undefined

test_dynamic_array: dynamic_array.c test_dynamic_array.c dynamic_array.h
	$(CC) $(CFLAGS) dynamic_array.c test_dynamic_array.c -o test_dynamic_array