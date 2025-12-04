/****************************************
* date: 22/04/2025						*
* name: Shoval Elhaiany					*
* code reviewer: David Itiel			*
****************************************/

#ifndef ARRAY_MANIPULATION
#define ARRAY_MANIPULATION

#include <stdbool.h> /* bool */
#include <stddef.h> /* size_t */

#define ARR_SIZE 5
#define ADD_NUM 10

typedef enum
{
	INT,
	FLOAT,
	STRING
} Type;

typedef struct Element
{
	Type type;
	size_t size;
	void* value;
} Element;

/* Checks if the allocation was successful  */
void AllocationCheck(void* obj, bool element);
/* Convert integer to dynamically allocated string */
char* ConvertIntToString(int number);

/* Create a new Element dynamically */
Element* CreateElement(Type type, char* val);
/* Print all elements */
void PrintElements(Element** elements, size_t arr_size);
/* Add a number to all elements */
void AddNumberToElements(Element** elements, size_t arr_size, int number);
/* Free all allocated memory */
void FreeElements(Element** elements, size_t arr_size);

#endif
