CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: main improved

main: main.c
	$(CC) $(CFLAGS) -o main main.c

improved: improved.c
	$(CC) $(CFLAGS) -o improved improved.c

run: all
	echo "85" | ./main
	echo "72" | ./improved

clean:
	rm -f main improved program program1 program2 *.o *.exe
