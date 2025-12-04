#include <stdio.h>

char* StrChr(char* str, char chr)
{
	while (*str)
	{
		if (*str == chr)
		{
			return str;	
		}
		str++;
	}	
	return NULL;
}

int main() {
	
	char str[] = "Hello";
	char chr = 'l';
	char* ptr = StrChr(str, chr);
	
	printf("Pointer address: %i\n", ptr);
	printf("Pointer value: %c\n", *ptr);

	return 0;
}
