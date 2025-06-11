CC = gcc
CFLAGS = -std=c11 -Wall -Wextra
SRC_DIR = src
BUILD_DIR = ../build
TARGET = $(BUILD_DIR)/Quest_1

all: $(TARGET)

$(TARGET): strlen_tests.o s21_string.o
	@mkdir -p $(BUILD_DIR)
	$(CC) $^ -o $@

s21_string.o: s21_string.c s21_string.h
	$(CC) $(CFLAGS) -c s21_string.c -o s21_string.o

strlen_tests.o: s21_string_test.c s21_string.h
	$(CC) $(CFLAGS) -c s21_string_test.c -o strlen_tests.o

clean:
	rm -f *.o src
	rm -f ../build/Quest_1
	
.PHONY: clean