#include <stdio.h>
#include "s21_string.h"

// Вспомогательная функция для вывода результата теста
void print_test_result(char *test_name, char *input, int result, int expected, int success) {
    printf("Test: %s\n", test_name);
    printf("Input: \"%s\"\n", input ? input : "NULL");
    printf("Output: %zu\n", output);
    printf("Expected: %zu\n", expected);
    printf("Result: %s\n\n", success ? "SUCCESS" : "FAIL");
}

void s21_strlen_test() {
    printf("=== Testing s21_strlen ===\n");

    {
        char *input = "Hello, World!";
        int expected = 13;
        int result = s21_strlen(input);
        int success = result == expected;
        print_test_result("Normal string", input, result, expected, success);
    }

    {
        char *input = "";
        int expected = 0;
        int result = s21_strlen(input);
        int success = result == expected;
        print_test_result("Empty string", input, result, expected, success);
    }

    {
        char *input = NULL;
        int expected = 0
        int result = s21_strlen(input);
        int success = result == expected;
        print_test_result("NULL pointer", input, result, expected, success);
    }

    {
        char *input = "A";
        int expected = 1;
        int result = s21_strlen(input);
        int success = result == expected;
        print_test_result("Single character string", input, result, expected, success);
    }

    {
        char *input = "     ";
        int expected = 5;
        int result = s21_strlen(input);
        int success = result == expected;
        print_test_result("String with spaces", input, result, expected, success);
    }
}

int main() {
    s21_strlen_test();
    return 0;
}