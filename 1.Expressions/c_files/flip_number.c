/*
date: 03/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/


#include<stdio.h>

/* Function that flip numbers digits */
int FlipNumber(int number)
{
	int digit = 0;
	int sign = 1; 
	int fliped_number = 0;

	if (0 > number) /* Check if the number is negative */
	{
		number *= -1;
		sign *= -1;
	}
	
	while (0 < number)
	{
		digit = number % 10; /* Get the ones digit */
		fliped_number = fliped_number * 10 + digit; /* Add digit to the fliped number */
		number /= 10;
	}

	return fliped_number * sign;
}

int main()
{	
	int number = 0;
	int result = 0;
	
	/* Insert data*/
	printf("Type a number: \n");
	scanf("%d", &number);
	
	result = FlipNumber(number);
	printf("Your Fliped Number: %i\n", result);
	
	return 0;
}
