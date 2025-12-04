/*
date: 08/04/2025
name: Shoval Hlhaiany
reviewer: Andrey Pavletsov
*/

#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>
#include <stddef.h>

#include "string.h"

void DeleteWhiteSpaceTest() {
	char str[] = " H e	l l	\no  Wor\n	ld\n	!		";
	DeleteWhiteSpace(str);
    
	printf("result: %s\n", str);
}

void IsPalindromeTest()
{
	char str[10];
    
	printf("Please enter string: ");
	scanf("%s", str);

	if (IsPalindrome(str, 0, strlen(str) - 1)) {
		printf("The string is palindrome \n");
	}
	else {
		printf("The string is NOT palindrome \n");
	}
}

void StrCaseCmpTest() {
	char str1[] = "SHOVA";
	char str2[] = "Shoval";
	int result = StrCaseCmp(str1, str2);

	printf("result: %i\n", result);
}

void StrCatTest() {
	char str1[20] = "Hello ";
	char str2[] = "World!";

	/* "The strcat() function appends a copy of string 2 to the end of string 1. */
	StrCat(str1, str2);

	printf("%s\n", str1);
}

void StrNcatTest() {

	int n = 3;
	char str1[20] = "Hello ";
	char str2[] = "World!";

	StrNcat(str1, str2, n);

	printf("%s\n", str1);
}

void StrChrTest() {
	
	char str[] = "Hello";
	char chr = 'l';
	char* ptr = StrChr(str, chr);
	
	printf("Pointer address: %i\n", ptr);
	printf("Pointer value: %c\n", *ptr);
}

void StrCpyTest()
{
	const char source[] = "Shoval Elhaiany";
	size_t size = strlen(source);
	char* destination = (char*)malloc(sizeof(source[0]) * size);
	
	StrCpy(source, destination);
	
	printf("%s\n", destination);
}

void StrNcpyTest()
{
	size_t n = 8;
	const char source[] = "Shoval Elhaiany";
	int size = strlen(source);
	char* destination = (char*)malloc(sizeof(source[0]) * size);
	
	StrNcpy(source, destination, n);
	
	printf("%s\n", destination);
}

void StrDupTest()
{
	char src[] = "Shoval Elhaiany";
	char *dup;

	dup = StrDup(src);

	printf("Source string: '%s'\n", src);
	printf("Duplicate string: '%s'\n", dup);
}

void StrNcmpTest() {
	size_t n = 3;
	char str1[] = "Shoval";
	char str2[] = "Sho";
	int result = StrNcmp(str1, str2, n);
	
	printf("result: %i\n", result);
}

void StrSpnTest()
{
	char str[] = "4096 bytes should be enough";
	char search[] = "0123456789";
	int length = StrSpn(str, search);
	
	printf("The length of the string up to that point: %i \n", length);
}

void StrStrTest()
{
	char str[] = "Hello World Hello World";
	char substring[] = "World";
	char* ptr = StrStr(str, substring);
	
	printf("Pointer address: %i \n", ptr);
	printf("Pointer value: %s \n", ptr);
}

int main()
{
	DeleteWhiteSpaceTest();
	IsPalindromeTest();
	StrCaseCmpTest();
	StrCatTest();
	StrNcatTest();
	StrChrTest();
	StrCpyTest();
	StrNcpyTest();
	StrDupTest();
	StrNcmpTest();
	StrSpnTest();
	StrStrTest();
	
	return 0;
}
