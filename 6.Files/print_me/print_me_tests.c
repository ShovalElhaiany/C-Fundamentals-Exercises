/********************************
* date: 15/04/2025		*
* name: Shoval Elhaiany		*
* code reviewer:		*
********************************/

#include "print_me.h"

/* Test function for the PrintMe array. */
int main()
{
	PrintMe array[PRINT_ME_ARRAY_SIZE];

	InitializePrintMeArray(array);
	PrintAllValues(array);

	return 0;
}

