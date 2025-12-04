/********************************
* date: 15/04/2025		*
* name: Shoval Elhaiany		*
* code reviewer:		*
********************************/

#ifndef PRINT_ME_H
#define PRINT_ME_H

/* Define the array size */
#define PRINT_ME_ARRAY_SIZE 10

/* Struct holding an integer and its print function. */
typedef struct print_me
{
	int value;
	void (*PrintFunction)(int);
} PrintMe;

/* Sets up the array with values and a print function. */
void InitializePrintMeArray(PrintMe* array);

/* Calls the print function for each element in the array. */
void PrintAllValues(PrintMe* array);

#endif /* PRINT_ME_H */

