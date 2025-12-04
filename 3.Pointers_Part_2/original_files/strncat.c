#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* StrNcat(char* str1, char* str2, int n)
{
	str1 += strlen(str2);
	strncpy(str1, str2, n);

	return str1;
}

int main() {

	int n = 3;
	char str1[20] = "Hello ";
	char str2[] = "World!";

	StrNcat(str1, str2, n);

	printf("%s\n", str1);

   return 0;
}
