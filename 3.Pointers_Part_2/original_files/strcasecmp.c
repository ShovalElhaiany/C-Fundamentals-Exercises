#include <stdio.h>
#include <assert.h>
#include <ctype.h>

int StrCaseCmp(const char* str1, const char* str2)
{
	assert(str1 != NULL && str2 != NULL);    

	while (*str1 && (toupper(*str1) == toupper(*str2)))
	{
		str1++;
		str2++;
	}

	return *(unsigned char*)str1 - *(unsigned char*)str2;
}

int main() {
	char str1[] = "SHOVA";
	char str2[] = "Shoval";
	int result = StrCaseCmp(str1, str2);

	printf("result: %i\n", result);

	return 0;
}
