#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool IsPalindrome (char* str, int start, int end)
{
	if (start >= end) return true;
	if (str[start] != str[end]) return false;
	return IsPalindrome(str, start + 1, end - 1);
}

int main()
{
	char str[10];
    
	printf("Please enter string: ");
	scanf("%s", str);

	if (IsPalindrome(str, 0, strlen(str) - 1)) {
		printf("The string is palindrome \n");
	}
	else {
		printf("The string is NOT palindrome \n");
	}

	return 0;
}
