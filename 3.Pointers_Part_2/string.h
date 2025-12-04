/*
date: 08/04/2025
name: Shoval Hlhaiany
reviewer: Nadav Shimoni
*/

#ifndef MYHEADER_H
#define MYHEADER_H

#include <stdbool.h>
#include <stddef.h>

void StrCpy(const char* source, char* destination);
char* StrStr(char* str, char* substring);
int StrSpn(char* str, char* search);
void StrNcpy(const char* source, char* destination, size_t n);
int StrNcmp(const char* str1, const char* str2, size_t n);
char* StrNcat(char* str1, char* str2, int n);
char *StrDup(char *src);
char* StrChr(char* str, char chr);
char* StrCat(char* str1, char* str2);
int StrCaseCmp(const char* str1, const char* str2);
bool IsPalindrome(char* str, int start, int end);
void DeleteWhiteSpace(char* str);

#endif
