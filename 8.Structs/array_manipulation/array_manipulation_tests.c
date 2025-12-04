/****************************************
* date: 22/04/2025						*
* name: Shoval Elhaiany					*
* code reviewer: David Itiel			*
****************************************/

#include <stdio.h> /* printf() */
#include "array_manipulation.h"

int main()
{
	Element* elements[ARR_SIZE];

	elements[0] = CreateElement(INT, "10");
	elements[1] = CreateElement(FLOAT, "3.14");
	elements[2] = CreateElement(STRING, "Hello");
	elements[3] = CreateElement(INT, "20");
	elements[4] = CreateElement(STRING, "World");

	printf("Original Elements:\n");
	printf("------------------------\n");
	PrintElements(elements, ARR_SIZE);

	AddNumberToElements(elements, ARR_SIZE, ADD_NUM);
	printf("After Adding Number:\n");
	printf("------------------------\n");
	PrintElements(elements, ARR_SIZE);

	FreeElements(elements, ARR_SIZE);

	return 0;
}
