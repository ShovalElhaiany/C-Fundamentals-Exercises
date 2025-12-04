#include <stdio.h>
#include <assert.h>

int StrLen(char* str) {

	char* ptr = str; 

	assert(str != NULL);

	while (*ptr != '\0')
	{
		ptr++;
	}

		return ptr - str;
	}

int main()
{
	char str[] = "Shoval Elhaiany";

	int result = StrLen(str);

	printf("result: %i\n", result);

	return 0;
}

