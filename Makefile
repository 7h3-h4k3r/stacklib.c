
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g -Iheader
LDFLAGS = 
SRC_DIRS = src stack
INC_DIR = header


SRC_FILES = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.c))


OBJ_FILES = $(SRC_FILES:.c=.o)


TARGET = exe/exec

all: $(TARGET)


$(TARGET): $(OBJ_FILES)
	$(CC) $(OBJ_FILES) $(LDFLAGS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_FILES) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
