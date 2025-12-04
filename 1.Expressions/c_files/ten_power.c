/*
date: 03/04/2025
name: Shoval Hlhaiany
reviewer: Liza Kelbekker
*/


#include<stdio.h>

/*Function that powers up the number ten in the number that resived*/
float PowerOfTen(int number)
{
	int i;
	float multi = 10.0;
	float result = 1.0;
	
	if (number < 0)
	{
		number = number * -1;
		multi = 0.1;
	}
	
	for (i = 0; i < number; i++) 
	{
		result *= multi;
	}
	 
	return result;
}

int main()
{	
	int number = 0;
	float result = 0;
	
	/* Insert data */
	printf("Type a number: \n");
	scanf("%d", &number);
	
	result = PowerOfTen(number);
	printf("10 * Your number equal: %f\n", result);
	
	return 0;
}
