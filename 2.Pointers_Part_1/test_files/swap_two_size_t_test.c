/*
date: 06/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/

#include <stddef.h>
#include <assert.h>
#include <stdio.h>

/* Forward declaration */
void SwapPointersTest(size_t* ptr1, size_t* ptr2);

int main(int argc, char **argv)
{
	size_t num1 = atoi(argv[1]);
	size_t num2 = atoi(argv[2]);
	
	size_t* ptr1 = &num1;
	size_t* ptr2 = &num2;
	
	SwapPointersTest(ptr1, ptr2);
	
	return 0;
}

void SwapPointersTest(size_t* ptr1, size_t* ptr2)
{

	printf("size_t 1: %i\n", *ptr1);
	printf("size_t 2: %i\n", *ptr2);
	SwapSizeT(ptr1, ptr2);
	
	printf("swapped size_t 1: %i\n", *ptr1);
	printf("swapped size_t 2: %i\n", *ptr2);
	
	printf("adderss 1: %i\n", ptr1);
	printf("adderss 2: %i\n", ptr2);
	
	SwappPointers(&ptr1, &ptr2);
	
	printf("swapped adderss 1: %i\n", ptr1);
	printf("swapped adderss 2: %i\n", ptr2);

	
	printf("Done!\n\n");

}
