#include <stdio.h>
#include <assert.h>

int StrNcmp(const char* str1, const char* str2, size_t n)
{
	int count = 0;
	
	assert(str1 != NULL && str2 != NULL);    

	while (*str1 && (*str1 == *str2) && count < n)
	{
		str1++;
		str2++;
		count++;
	}
	/*printf("%c\n", *str1);
	printf("%c\n", *str2);*/


	return *(unsigned char*)str1 - *(unsigned char*)str2;
}

int main() {
	size_t n = 3;
	char str1[] = "Shoval";
	char str2[] = "Sho";
	int result = StrNcmp(str1, str2, n);
	
	printf("result: %i\n", result);

	return 0;
}
