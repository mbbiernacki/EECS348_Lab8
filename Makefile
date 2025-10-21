# define the C compiler
CC = gcc

# define compilation flags
CFLAGS = -Wall -Werror -std=c99

# build both programs
all: task1 task2

# build the football executable
task1: task1.c
	$(CC) $(CFLAGS) -o task1 task1.c

# build the temperature executable
task2: task2.c
	$(CC) $(CFLAGS) -o task2 task2.c

# remove compiled files
clean:
	rm -f task1 task2
