/*
date: 03/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/


#include<stdio.h>

/* Function that swap the values of the numbers */
void SwapValues(int* p_first_number, int* p_second_number)
{
	/* Swap values with arithmetic method */ 
	*p_first_number = *p_first_number + *p_second_number;
	*p_second_number = *p_first_number - *p_second_number;
	*p_first_number = *p_first_number - *p_second_number;
}

int main()
{	
	int first_number = 0;
	int second_number = 0;
	
	/* Getting numbers from the user */
	printf("Enter the first number: \n");
	scanf("%d", &first_number);
	
	printf("Enter the second number: \n");
	scanf("%d", &second_number);
	
	
	SwapValues(&first_number, &second_number);
	
	
	printf("The first number after the swap: %i\n", first_number);
	printf("The second number after the swap: %i\n", second_number);
	
	return 0;
}
