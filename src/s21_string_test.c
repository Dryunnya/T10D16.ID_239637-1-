#include <stdio.h>
#include "s21_string.h"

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
    const char *test_str1 = "abc defg";
    size_t expected1 = 8;
    size_t result1 = s21_strlen(test_str1);
    print_test_result(test_str1, expected1, result1, "s21_strlen Test 1 (Normal)");

    const char *test_str2 = NULL;
    size_t expected2 = 0;
    size_t result2 = s21_strlen(test_str2);
    print_test_result(test_str2, expected2, result2, "s21_strlen Test 2 (NULL pointer)");

    const char *test_str3 = "";
    size_t expected3 = 0;
    size_t result3 = s21_strlen(test_str3);
    print_test_result(test_str3, expected3, result3, "s21_strlen Test 3 (Empty string)");

    const char *test_str4 = "A";
    size_t expected4 = 1;
    size_t result4 = s21_strlen(test_str4);
    print_test_result(test_str4, expected4, result4, "s21_strlen Test 4 (Single char)");
}


void s21_strcmp_test() {
    const char *str1[] = {"abcd","abc",NULL,"test",NULL,"","","a"};

    const char *str2[] = {"abcd","abd", "test",NULL,NULL,"","a",""};

    int expected[] = {0,(int)((unsigned char)'a' - (unsigned char)'b'),-1,1,0,0,(int)((unsigned char)'\0' - (unsigned char)'a'),(int)((unsigned char)'a' - (unsigned char)'\0')};

    size_t num_tests = sizeof(expected) / sizeof(expected[0]);

    for (size_t i = 0; i < num_tests; i++) {
        int result = s21_strcmp(str1[i], str2[i]);
        printf("Test %zu:\n", i + 1);
        printf("Input: \"%s\" vs \"%s\"\n", str1[i] ? str1[i] : "NULL", str2[i] ? str2[i] : "NULL");
        printf("Expected: %d\n", expected[i]);
        printf("Result:   %d\n", result);
        if ((result == 0 && expected[i] == 0) ||
            (result < 0 && expected[i] < 0) ||
            (result > 0 && expected[i] > 0)) {
            printf("Test %zu: SUCCESS\n\n", i + 1);
        } else {
            printf("Test %zu: FAIL\n\n", i + 1);
        }
    }
}




// void s21_strcpy_test() {

//     {
//         char buffer[20] = "initial";
//         const char *src = "hello";
//         printf("Test 1:\n");
//         printf("Input: dest=\"%s\", src=\"%s\"\n", buffer, src);
//         char *result = s21_strcpy(buffer, src);
//         printf("Output: dest=\"%s\"\n", buffer);
//         int success = (strcmp(buffer, src) == 0);
//         printf("Expected: \"%s\"\n", src);
//         printf("Result: %s\n\n", success ? "SUCCESS" : "FAIL");
//     }

//     {
//         char buffer[20] = "start";
//         const char *src = "";
//         printf("Test 2:\n");
//         printf("Input: dest=\"%s\", src=\"%s\"\n", buffer, src);
//         char *result = s21_strcpy(buffer, src);
//         printf("Output: dest=\"%s\"\n", buffer);
//         int success = (strcmp(buffer, "") == 0);
//         printf("Expected: \"\"\n");
//         printf("Result: %s\n\n", success ? "SUCCESS" : "FAIL");
//     }

//     {
//         const char *src = "test";
//         printf("Test 3:\n");
//         printf("Input: dest=NULL, src=\"%s\"\n", src);
//         char *result = s21_strcpy(NULL, src);
//         if (result == NULL) {
//             printf("Output: NULL (нельзя использовать)\n");
//             printf("Result: SUCCESS (функция вернула NULL при ошибке)\n\n");
//         } else {
//             printf("Output: %p\n", result);
//             printf("Result: FAIL (функция должна возвращать NULL при ошибке)\n\n");
//         }
//     }

// }


int main() {
    s21_strlen_test();
    s21_strcmp_test();
    // s21_strcpy_test();
    return 0;
}