/****************************************
* date: 17/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Ofir Cohen		*
****************************************/

#include <stdio.h> /* printf(), scanf() */
#include "bit_operations.h"

void PrintMenu()
{
	printf("\nSelect function to test:\n");
	printf(" 1. Pow2\n");
	printf(" 2. IsPowerOf2Loop\n");
	printf(" 3. IsPowerOf2\n");
	printf(" 4. AddOne\n");
	printf(" 5. PrintIntsWith3BitsOn\n");
	printf(" 6. ByteMirrorLoop\n");
	printf(" 7. ByteMirror\n");
	printf(" 8. CheckBothOn\n");
	printf(" 9. CheckAtLeastOneOn\n");
	printf("10. Swap3and5\n");
	printf("11. ClosestDivisibleBy16\n");
	printf("12. Swap\n");
	printf("13. CountBitsLoop\n");
	printf("14. CountBits\n");
	printf("15. PrintFloatBits\n");
}

int main()
{
	float float_num = 0.0;
	int choice = 0, int1 = 0, int2 = 0;
	unsigned int num1 = 0, num2 = 0, array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	
	PrintMenu(); /* print menu once at start */	
	
	while (scanf("%d", &choice) == 1)
	{
		switch (choice)
		{
			case 1:
				scanf("%u %u", &num1, &num2);
				printf("Result: %ld\n", Pow2(num1, num2));
				break;
			case 2:
				scanf("%u", &num1);
				printf("Result: %d\n", IsPowerOf2Loop(num1));
				break;
			case 3:
				scanf("%u", &num1);
				printf("Result: %d\n", IsPowerOf2(num1));
				break;
			case 4:
				scanf("%d", &int1);
				printf("Result: %d\n", AddOne(int1));
				break;
			case 5:
				PrintIntsWith3BitsOn(array, 10);
				break;
			case 6:
				scanf("%u", &num1);
				printf("Result: %u\n", ByteMirrorLoop((unsigned char)num1));
				break;
			case 7:
				scanf("%u", &num1);
				printf("Result: %u\n", ByteMirror((unsigned char)num1));
				break;
			case 8:
				scanf("%u", &num1);
				printf("Result: %d\n", CheckBothOn((unsigned char)num1));
				break;
			case 9:
				scanf("%u", &num1);
				printf("Result: %d\n", CheckAtLeastOneOn((unsigned char)num1));
				break;
			case 10:
				scanf("%u", &num1);
				printf("Result: %u\n", Swap3and5((unsigned char)num1));
				break;
			case 11:
				scanf("%u", &num1);
				printf("Result: %u\n", ClosestDivisibleBy16(num1));
				break;
			case 12:
				scanf("%d %d", &int1, &int2);
				Swap(&int1, &int2);
				printf("After swap: %d %d\n", int1, int2);
				break;
			case 13:
				scanf("%u", &num1);
				printf("Result: %d\n", CountBitsLoop(num1));
				break;
			case 14:
				scanf("%u", &num1);
				printf("Result: %d\n", CountBits(num1));
				break;
			case 15:
				scanf("%f", &float_num);
				PrintFloatBits(float_num);
				break;
			default:
				printf("Invalid choice.\n");
		}
	}

	return 0;
}

