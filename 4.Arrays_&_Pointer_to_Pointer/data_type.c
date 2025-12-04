#include<stdio.h>

int main ()
{
	int num = 0;
	printf("The size of unsigned short int is: %li\n", sizeof((unsigned short int)num));
	printf("The size of short int is: %li\n", sizeof((short int)num));
	printf("The size of unsigned int is: %li\n", sizeof((unsigned int)num));
	printf("The size of int is: %li\n", sizeof((int)num));
	printf("The size of long int is: %li\n", sizeof((long int)num));
	printf("The size of unsigned long int is: %li\n", sizeof((unsigned long int)num));
	printf("The size of signed char is: %li\n", sizeof((signed char)num));
	printf("The size of unsigned char is: %li\n", sizeof((unsigned char)num));
	printf("The size of float is: %li\n", sizeof((float)num));
	printf("The size of double is: %li\n", sizeof((double)num));
	printf("The size of long double is: %li\n", sizeof((long double)num));

	return 0;
}
