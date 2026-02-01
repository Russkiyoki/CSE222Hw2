CC = gcc
CFLAGS = -Wall -Wextra -std=c11

TARGET = HW2
OBJS = main.o print.o list.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c print.h list.h
	$(CC) $(CFLAGS) -c main.c

print.o: print.c print.h list.h 
	$(CC) $(CFLAGS) -c print.c

list.o: list.c list.h
	$(CC) $(CFLAGS) -c list.c

clean:
	rm -f $(TARGET) $(OBJS)

