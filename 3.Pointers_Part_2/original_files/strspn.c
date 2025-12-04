#include <stdio.h>
#include <string.h>
#include <assert.h>

int StrSpn(char* str, char* search)
{
	int i = 0;
	int flag = 0;
	int count = 0;
	size_t search_size = strlen(search);
	
	assert(str != NULL && search != NULL);  
  
	while (*str)
	{
		for (i = 0; i < search_size; i++)
		{
			if (*str == search[i])
			{
				flag = 1;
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

int main()
{
	char str[] = "4096 bytes should be enough";
	char search[] = "0123456789";
	int length = StrSpn(str, search);
	
	printf("The length of the string up to that point: %i \n", length);

	return 0;
}
