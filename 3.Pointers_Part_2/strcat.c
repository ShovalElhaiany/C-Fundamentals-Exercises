#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* StrCat(char* str1, char* str2)
{
	str1 += strlen(str2);
	strcpy(str1, str2);

	return str1;
}

int main() {
	char str1[20] = "Hello ";
	char str2[] = "World!";

	/* "The strcat() function appends a copy of string 2 to the end of string 1. */
	StrCat(str1, str2);

	printf("%s\n", str1);

   return 0;
}
