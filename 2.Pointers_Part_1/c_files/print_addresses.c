/*
date: 06/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
	static int s_i = 7;
	int i = 7;
	int* ptr = &i;
	int* ptr2 = (int *)malloc(sizeof(int));
	int** ptr3;
	
	if (ptr)
	{
		ptr3 = &ptr;
	}

	free(ptr2);

	printf("The address of s_i: %d\n", &i);
	printf("The address of i: %d\n", &s_i);
	printf("The address of ptr: %d\n", ptr);
	printf("The address of ptr2: %d\n", ptr2);
	printf("The address of ptr3: %d\n", ptr3);
		
	return 0;
}
