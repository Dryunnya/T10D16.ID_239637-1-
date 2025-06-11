#ifndef S21_STRING_H
#define S21_STRING_H

#include <stddef.h>

size_t s21_strlen(const char *str);
int s21_strcmp(const char *str, const char *word);
char s21_strcpy(char *restrict, const char *restrict);
char    *strcat(char *restrict, const char *restrict);
char    *strchr(const char *, int);
char    *strstr(const char *, const char *);
size_t   strnlen(const char *, size_t);
int      strncmp(const char *, const char *, size_t);

#endif