#include "s21_string.h"

#include <stdio.h>

void print_test_result(const char *input, size_t expected, size_t result, const char *test_name) {
    printf("%s\n", test_name);
    printf("Input: \"%s\"\n", input ? input : "NULL");
    printf("Expected: %zu\n", expected);
    printf("Got: %zu\n", result);
    if (expected == result) {
        printf("RESULT: SUCCESS\n\n");
    } else {
        printf("RESULT: FAIL\n\n");
    }
}

void s21_strlen_test() {
    // Нормальный тест
    const char *test_str1 = "abc defg";
    size_t expected1 = 8;
    size_t result1 = s21_strlen(test_str1);
    print_test_result(test_str1, expected1, result1, "s21_strlen Test 1 (Normal)");

    // Ненормальный тест - NULL
    const char *test_str2 = NULL;
    size_t expected2 = 0;
    size_t result2 = s21_strlen(test_str2);
    print_test_result(test_str2, expected2, result2, "s21_strlen Test 2 (NULL pointer)");

    // Краевой тест - пустая строка
    const char *test_str3 = "";
    size_t expected3 = 0;
    size_t result3 = s21_strlen(test_str3);
    print_test_result(test_str3, expected3, result3, "s21_strlen Test 3 (Empty string)");

    // Еще один тест - строка с одним символом
    const char *test_str4 = "A";
    size_t expected4 = 1;
    size_t result4 = s21_strlen(test_str4);
    print_test_result(test_str4, expected4, result4, "s21_strlen Test 4 (Single char)");
}

int main() {
    s21_strlen_test();
    return 0;
}