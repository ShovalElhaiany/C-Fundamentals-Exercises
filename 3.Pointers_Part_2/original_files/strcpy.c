#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Strcpy(const char* source, char* destination)
{
	int index;
	
	while(*source)
	{
		destination[index] = *source;
		
		index++;
		source++;
	}
}

int main()
{
	const char source[] = "Shoval Elhaiany";
	size_t size = strlen(source);
	char* destination = (char*)malloc(sizeof(source[0]) * size);
	
	Strcpy(source, destination);
	
	printf("%s\n", destination);

	return 0;
}
