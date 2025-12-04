#include <stdio.h>
#include <string.h>
#include <assert.h>

char* StrStr(char* str, char* substring)
{
	size_t sub_size = strlen(substring);
	
	assert(str != NULL && substring != NULL);  
  
	while (*str)
	{
		if (0 == strncmp(str, substring, sub_size))
		{
			return str;
		}
		str++;
	}	
	return NULL;
}

int main()
{
	
	char str[] = "Hello Wor ld Hello World";
	char substring[] = "World";
	char* ptr = StrStr(str, substring);
	
	printf("Pointer address: %i \n", ptr);
	printf("Pointer value: %s \n", ptr);

	return 0;
}
