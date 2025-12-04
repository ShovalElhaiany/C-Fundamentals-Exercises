/*
date: 06/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/

#include <stdio.h>
#include <stdlib.h>

/* Forward declaration */
void CopyArrayTest(int* source, int* destination, int size);

int main()
{
	int i;
	int source[] = {1, 2, 3, 4, 5};
	int size = sizeof(source) / sizeof(source[0]);
	int* destination = (int*)malloc(sizeof(source[0]) * size);
    
	CopyArray(source, destination, size);
	CopyArrayTest(source, destination, size);

	printf("copped Array: ");
	for (i = 0; i < size; i++) {
		printf("%d ", destination[i]);
	}
	printf("\n\n");

	return 0;
}

	/* Check if the arrays values are equal */
void CopyArrayTest(int* source, int* destination, int size)
{
	int i;
	
	for (i = 0; i < size; i++)
	{
		if (source[i] != destination[i])
		{
			break;
		}
	}
	
	if (i == size) /* If the loop wasn't broken  */
	{
		printf("Done!\n");
	}
	
	else
	{
		printf("Test failed!!!\n");
	}
}
