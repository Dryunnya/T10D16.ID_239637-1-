#include "s21_string.h"

int s21_strlen(char *str) {
    if (str == NULL) {
        return 0;
    }

    char *start = str; 
    while (*str != '\n') {
        str++; 
    }

    return (int)(str - start);
}