/****************************************
* date: 22/04/2025						*
* name: Shoval Elhaiany					*
* code reviewer: David Itiel			*
****************************************/

#include <stdio.h> /* printf(), sprintf(), snprintf() */
#include <stdlib.h> /* free(), malloc(), realloc(), EXIT_FAILURE */
#include <string.h> /* strcpy(), strlen(), strcat() */
#include <stdbool.h>/* bool, true, false */
#include "array_manipulation.h"

/* Checks if the allocation was successful  */
void AllocationCheck(void* obj, bool element)
{
	if (!obj)
	{
		if (element)
		{
			free(obj);
		}
		printf("Allocation Fault");
		exit(EXIT_FAILURE);
	}
}

/* Convert integer to dynamically allocated string */
char* ConvertIntToString(int number)
{
	int length = snprintf(NULL, 0, "%d", number);
	char *str = malloc(length);
	AllocationCheck(str, false);
	sprintf(str, "%d", number);
	return str;
}

/* Create a new Element dynamically */
Element* CreateElement(Type type, char* val)
{
	Element* element = malloc(sizeof(Element));
	AllocationCheck(element, false);

	element->type = type;
	switch (type)
	{
		case INT:
 			element->size = sizeof(int);
			element->value = malloc(element->size);
			AllocationCheck(element->value, true);
			*(int*)(element->value) = atoi(val);
			break;
			
		case FLOAT:
 			element->size = sizeof(float);
			element->value = malloc(element->size);
			AllocationCheck(element->value, true);
			*(float*)(element->value) = atof(val);
			break;
			
		case STRING:
			element->size = sizeof(char) * strlen(val) + 1;
			element->value = malloc(element->size);
			AllocationCheck(element->value, true);
			strcpy(element->value, val);
			break;
	}
	return element;
}

/* Print all elements */
void PrintElements(Element** elements, size_t arr_size)
{
	size_t i = 0;
	for (i = 0; i < arr_size; i++)
	{
		if (INT == elements[i]->type)
		{
			printf("Int: %d\n", *(int*)(elements[i]->value));
		}
		else if (FLOAT == elements[i]->type)
		{
			printf("Float: %f\n", *(float*)(elements[i]->value));
		}
		else if (STRING == elements[i]->type)
		{
			printf("String: %s\n", (char*)(elements[i]->value));
		}
	}
	printf("\n\n");
}

/* Add a number to all elements */
void AddNumberToElements(Element** elements, size_t arr_size, int number)
{
	size_t i = 0;
	size_t new_size = 0;
	char* number_str = ConvertIntToString(number);
	
	for (i = 0; i < arr_size; i++)
	{
		switch (elements[i]->type)
		{
			case INT:
				*(int*)(elements[i]->value) += number;
				break;
		
			case FLOAT:
				*(float*)(elements[i]->value) += number;
				break;
				
			case STRING:
				new_size = strlen(elements[i]->value) + strlen(number_str) + 1;
				elements[i]->value = (void*)realloc((char*)(elements[i]->value), new_size);
				strcat(elements[i]->value, number_str);
				elements[i]->size = new_size;
				break;
		}
	}
	free(number_str);
}

/* Free all allocated memory */
void FreeElements(Element** elements, size_t arr_size)
{
	size_t i = 0;
	for (i = 0; i < arr_size; i++)
	{
		free(elements[i]->value);
		free(elements[i]);
	}
}
