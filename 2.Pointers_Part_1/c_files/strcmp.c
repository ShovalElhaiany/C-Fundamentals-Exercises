#include <stdio.h>
#include <assert.h>

int StrCmp(const char* str1, const char* str2)
{
	assert(str1 != NULL && str2 != NULL);    

	while (*str1 && (*str1 == *str2))
	{
		str1++;
		str2++;
	}

	return *(unsigned char*)str1 - *(unsigned char*)str2;
}

int main() {
	char str1[] = "Shoval";
	char str2[] = "Shoval";
	int result = StrCmp(str1, str2);

	printf("result: %i\n", result);

	return 0;
}
