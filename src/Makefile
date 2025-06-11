CC = gcc
CFLAGS = -std=c11 -Wall -Werror -Wextra
BUILD_DIR = ../build/


all: 
strlen_tests: s21_string_test.c s21_string.o
	gcc -DTEST1 $(CFLAGS) $^ -o $(BUILD_DIR)Quest_1
	cppcheck --enable=all --suppress=missingIncludeSystem src/

strcmp_tests: s21_string_test.c s21_string.o
	gcc -DTEST2 $(CFLAGS) $^ -o $(BUILD_DIR)Quest_2

# strcpy_tests: s21_string_test.c s21_string.o
# 	gcc -DTEST2 $(CFLAGS) $^ -o $(BUILD_DIR)Quest_3

strcmp_tests: s21_string_test.c s21_string.o
	gcc -DTEST2 $(CFLAGS) $^ -o $(BUILD_DIR)Quest_2


clean:
	rm -f *.o src
	rm	-f ../build/Quest_*


.PHONY: clean