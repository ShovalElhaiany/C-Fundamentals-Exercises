/********************************
* date: 15/04/2025		*
* name: Shoval Elhaiany		*
* code reviewer:		*
********************************/

#include <stdio.h>
#include "print_me.h"

/* Simple function to print an integer. */
static void PrintInt(int number)
{
	printf("%d\n", number);
}

/* Initialize each element with a unique value and the print function. */
void InitializePrintMeArray(PrintMe* array)
{
	int i = 0;
	for (i = 0; i < PRINT_ME_ARRAY_SIZE; ++i)
	{
		array[i].value = i;
		array[i].PrintFunction = PrintInt;
	}
}

/* Print each integer in the array. */
void PrintAllValues(PrintMe* array)
{
	int i = 0;
	for (i = 0; i < PRINT_ME_ARRAY_SIZE; ++i)
	{
		array[i].PrintFunction(array[i].value);
	}
}

