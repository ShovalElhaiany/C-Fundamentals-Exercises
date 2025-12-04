/*
date: 08/04/2025
name: Shoval Hlhaiany
reviewer: Andrey Pavletsov
*/

#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>
#include <stddef.h>

/* Function copy the string pointed to by src, into a string at  the buffer pointed to by dst */
void StrCpy(const char* source, char* destination)
{
	int index = 0;
	
	while(*source)
	{
		destination[index] = *source;
		
		index++;
		source++;
	}
}

/* Function finds the first occurrence of the substring */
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

/* Function calculates the length (in bytes) of the initial segment of s which consists entirely of bytes in accept */
int StrSpn(char* str, char* search)
{
	int i = 0;
	int flag = 0;
	int count = 0;
	size_t search_size = strlen(search);
	
	assert(str != NULL && search != NULL);  
  
	while (*str)
	{
		for (i = 0; i < (int)search_size; i++)
		{
			if (*str == search[i])
			{
				flag = 1;
				break;
			}
		}
		
		if (!flag)
		{
			break;
		}
		
		str++;
		count++;
		
		flag = 0;
	}
	
	return count;
}

/* Copies up to n characters from source to destination string */
void StrNcpy(const char* source, char* destination, size_t n)
{
	int i = 0;
	int null_terminator_number = strlen(source);

	for (i = 0; i < (int)n; i++)
	{
		destination[i] = source[i];
	}

	for (i = n; i < null_terminator_number; i++)
	{
		destination[i] = '\0';
	}
}

/* Compares up to n characters of two strings and returns the difference */
int StrNcmp(const char* str1, const char* str2, size_t n)
{
	int count = 0;
	
	assert(str1 != NULL && str2 != NULL);    

	while (*str1 && (*str1 == *str2) && count < (int)n)
	{
		str1++;
		str2++;
		count++;
	}
	/*printf("%c\n", *str1);
	printf("%c\n", *str2);*/


	return *(unsigned char*)str1 - *(unsigned char*)str2;
}

/* Appends up to n characters from source to the end of destination string */
char* StrNcat(char* str1, char* str2, int n)
{
	str1 += strlen(str2);
	strncpy(str1, str2, n);

	return str1;
}

/* Returns a new dynamically allocated duplicate of the given string */
char *StrDup(char *src)
{
	int src_size;
	char *dup;

	/* Allocate memory for duplicate */
	src_size = strlen(src);
	dup = (char *)malloc(sizeof(char)*src_size+1);
	if( dup == NULL)
		return( (char *)NULL);

	/* Copy string */
	strcpy(dup, src);
		
	return(dup);
}

/* Returns pointer to the first occurrence of character in string, or NULL if not found */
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

/* Concatenates source string to the end of destination string */
char* StrCat(char* str1, char* str2)
{
	str1 += strlen(str2);
	strcpy(str1, str2);

	return str1;
}

/* Compares two strings ignoring case differences */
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

/* Checks if a given string is a palindrome */
bool IsPalindrome(char* str, int start, int end)
{
	if (start >= end) return true;
	if (str[start] != str[end]) return false;
	return IsPalindrome(str, start + 1, end - 1);
}

/* Removes all white spaces from the given string */
void DeleteWhiteSpace(char* str)
{
	char* write_p = str;
	char* read_p = str;
	int flag = 0;

	assert(str != NULL);
	
	while (isspace(*read_p))
	{
		read_p++;
	}

	while(*read_p)
	{	
		if (isspace(*read_p))
		{
			if (!flag)
			{
				*write_p = *read_p;
				write_p++;
				flag = 1;			
			}
		}
		else 
		{
			*write_p = *read_p;
			write_p++;
			flag = 0;
		}
		read_p++;
	}
	
	*write_p = '\0';
	
	if (isspace(*(write_p - 1)))
	{
		*(write_p - 1) = '\0';
	}
}
