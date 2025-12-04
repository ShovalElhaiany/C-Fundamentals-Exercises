#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Strcpy(const char* source, char* destination, size_t n)
{
	int i = 0;
	int null_terminator_number = strlen(source);

	for (i = 0; i < n; i++)
	{
		destination[i] = source[i];
	}

	for (i = n; i < null_terminator_number; i++)
	{
		destination[i] = '\0';
	}
}

int main()
{
	size_t n = 8;
	const char source[] = "Shoval Elhaiany";
	int size = strlen(source);
	char* destination = (char*)malloc(sizeof(source[0]) * size);
	
	Strcpy(source, destination, n);
	
	printf("%s\n", destination);

	return 0;
}
