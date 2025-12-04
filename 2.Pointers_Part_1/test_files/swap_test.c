/*
date: 06/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/

#include <assert.h>
#include<stdio.h>

/* Forward declaration */
void SwapTest(int copy_num1, int copy_num2, int *num1, int *num2);

int main(int argc, char **argv)
{
	int num1 = atoi(argv[1]);
	int num2 = atoi(argv[2]);
	
	SwapTest(num1, num2, &num1, &num2);
	
	return 0;
}
/* Test function for "Swap" */
void SwapTest(int copy_num1, int copy_num2, int *num1, int *num2) /* Get 2 values and 2 addreses */
{
	/* Send 2 addreses to Swap function for swapping and check if the values swapped */
	Swap(num1, num2);	
	assert(copy_num1 == *num2 && copy_num2 == *num1);
	
	printf("Done!\n\n");
	printf("swapped number 1: %i\n", *num1);
	printf("swapped number 2: %i\n", *num2);
}
