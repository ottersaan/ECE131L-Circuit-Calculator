# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -lm

# Grab every .c file in the folder automatically
SRCS = $(wildcard *.c)
OBJS = $(SRCS:.c=.o)
TARGET = circuit_calc

# Default target: build the program
$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET) $(LDFLAGS)

# Compile each .c into a .o (recompiles if its .c or any .h changed)
%.o: %.c *.h
	$(CC) $(CFLAGS) -c $< -o $@

# Remove build files
clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean