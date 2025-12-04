#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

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

int main() {
	char str[] = " H e	l l	\no  Wor\n	ld\n	!		";
	DeleteWhiteSpace(str);
    
	printf("result: %s\n", str);

	return 0;
}
