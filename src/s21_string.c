#include "s21_string.h"
#include <string.h>

size_t s21_strlen(const char *str) {
    size_t len = 0;
    if (str != NULL) {
        while (str[len] != '\0') {
            len++;
        }
    }
    return len;
}

int s21_strcmp(const char *str1, const char *word) {
    if (str1 == NULL && str2 == NULL) 
    {
        return 0;
    }
    if (str1 == NULL){
        return -1; 
    }
    if (str2 == NULL) {
        return 1; 
    }
    size_t i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return (unsigned char)str1[i] - (unsigned char)str2[i];
        }
        i++;
    }
    return (unsigned char)str1[i] - (unsigned char)str2[i];
}


// char *s21_strcpy(char *dest, const char *src) {
//     if (!dest || !src) {
//         return NULL;
//     }
//     char *ptr = dest;
//     while (*src != '\0') {
//         *ptr++ = *src++;
//     }
//     *ptr = '\0';
//     return dest;
// }




