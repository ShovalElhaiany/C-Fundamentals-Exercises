#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/* Calculate the logarithm of num with base 2 */
int GetLogBaseTwo(int num)
{
	return log(num) / log(2);
}

int GetRemainder(int num)
{
	/* Calculate the remainder after subtracting the highest power of 2 less than or equal to num */
	 return num - pow(2, GetLogBaseTwo(num));
}

int GetlastSoldierIndex(int num)
{
	/* Determine the last soldier's index using the remainder */
	return GetRemainder(num) * 2 + 1;
}

int main ()
{
	int i = 0;
	int num = 0;
	int lastSoldier = 0;
   	int *soldiers;
    	
	/* Prompt the user to enter the number of soldiers */
	printf("Enter number of soldiers: ");
	scanf("%d", &num);
    
	/* Allocate memory for the array representing soldier numbers (from 1 to num) */
	soldiers = (int *)malloc(num * sizeof(int));
	if (soldiers == NULL) {
		printf("Memory allocation failed.\n");
		return 1;
	}
    
	/* Create an array to represent soldier numbers (from 1 to num) */
	for (i = 0; i < num; i++) {
		soldiers[i] = i + 1;
	}
    
	/* Calculate the last soldier's index using the existing functions */
	lastSoldier = GetlastSoldierIndex(num);
    
	/* Print the result using the array (subtract 1 because array indexing starts at 0) */
	printf("The last soldier index number: %i\n", soldiers[lastSoldier - 1]);
    
	/* Free the allocated memory */
	free(soldiers);
	
	return 0;
}
