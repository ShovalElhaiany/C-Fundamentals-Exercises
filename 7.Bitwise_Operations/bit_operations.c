/****************************************
* date: 17/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Ofir Cohen		*
****************************************/

#include <stdio.h>										/* printf() */

int CountBitsLoop(unsigned int num);

/* Masks macros of bits */
#define MASK_RIGHT_NIBBLE	(0x0F)								/* 00001111 */
#define MASK_RIGHT_PAIR		(0x33)								/* 00110011 */
#define MASK_ODD_BITS		(0x55)								/* 01010101 */

/* Masks macros of bytes */
#define MASK_RIGHT_NIBBLE_BYTES	(0x0F0F0F0F)							/* 00001111 */
#define MASK_RIGHT_PAIR_BYTES	(0x33333333)							/* 00110011 */
#define MASK_ODD_BITS_BYTES	(0x55555555)							/* 01010101 */

/* Bits macros */
#define BYTE_BITS (8)
#define BIT_3 (0x4)
#define BIT_5 (0x10)

/* Macro to check if bit is set */
#define IS_BIT_SET(val, loc) (((val) >> (loc - 1)) & 1)

long Pow2(unsigned int num, unsigned int exp)
{
	return ((long)num << exp);								/* Shift left = multiply by 2^exp */
}

int IsPowerOf2Loop(unsigned int num)
{
	while ((0 != num) && (0 == (num & 1))) { num >>= 1; };					/* While last bit is 0 */
	return (1 == num);									/* True if only one bit was on */
}

int IsPowerOf2(unsigned int num)
{
	return (0 != num) && (0 == (num & (num - 1)));						/* True if only one bit is on */
}

int AddOne(int num)
{
	return -(~num);										/* Flip twice the number and add one */
}

void PrintIntsWith3BitsOn(unsigned int* arr, int size)
{
	int i = 0;
	for (i = 0; i < size; ++i)
	{
		if (3 == CountBitsLoop(arr[i])) { printf("%u\n", arr[i]); }			/* If exactly 3 bits were on, print the number */
	}
}

unsigned char ByteMirrorLoop(unsigned char val)
{
	int i = 0;
	unsigned char res = 0;
	for (i = 0; i < BYTE_BITS; ++i)
	{
		res = (res << 1) | (val & 1);							/* Shift result left & add the LSB of val */
		val >>= 1;									
	}
	return res;
}

unsigned char ByteMirror(unsigned char val)
{
	val = ((val >> 4) & MASK_RIGHT_NIBBLE) | ((val << 4) & ~MASK_RIGHT_NIBBLE);		/* Step 3: Swap nibbles (4 bits) */
	val = ((val >> 2) & MASK_RIGHT_PAIR) | ((val << 2) & ~MASK_RIGHT_PAIR);			/* Step 2: Swap pairs of bits */
	return ((val >> 1) & MASK_ODD_BITS) | ((val << 1) & ~MASK_ODD_BITS);			/* Step 1: Swap adjacent bits */
}

int CheckBothOn(unsigned char val)
{
	return IS_BIT_SET(val, 2) && IS_BIT_SET(val, 6);
}

int CheckAtLeastOneOn(unsigned char val)
{
	return IS_BIT_SET(val, 2) || IS_BIT_SET(val, 6);
}

unsigned char Swap3and5(unsigned char val)
{
	return (IS_BIT_SET(val, 3) ^ IS_BIT_SET(val, 5)) ? (val ^ (BIT_3 | BIT_5)) : val;	/* Check if bits are different and swap */
}

unsigned int ClosestDivisibleBy16(unsigned int num)
{
	return num & ~MASK_RIGHT_NIBBLE;							/* Clear the lowest 4 bits */
}

void Swap(int* num1, int* num2)
{
	if (num1 != num2)									/* Only swap if pointers are different */
	{
		*num1 ^= *num2;									/* *num1 = (*num1 ^ *num2) */
		*num2 ^= *num1;									/* *num2 = *num2 ^ (*num1 ^ *num2) = *num1 */
		*num1 ^= *num2;									/* *num1 = *num1 ^ (*num1 ^ *num2) = *num2 */
	};
}

int CountBitsLoop(unsigned int num)
{
	int count = 0;
	while (num)
	{
		count += num & 1;
		num >>= 1;
	}
	return count;
}

int CountBits(unsigned int num)									/* Hamming weight technique */
{
	num -= ((num >> 1) & MASK_ODD_BITS_BYTES);						/* Count bits in each 2-bit group. */
	num = (num & MASK_RIGHT_PAIR_BYTES) + ((num >> 2) & MASK_RIGHT_PAIR_BYTES);		/* Count bits in each 4-bit group. */
	num = (num + (num >> 4)) & MASK_RIGHT_NIBBLE_BYTES;					/* Count bits in each 8-bit group. */
	num += (num >> 8);									/* Sum counts over 16-bit groups. */
	num += (num >> 16);									/* Sum counts over entire 32 bits. */
	return num & 0x3F;									/* Mask to get final count (max 63). */
}

void PrintFloatBits(float f_num)
{
	int i = 0;
	unsigned int* ptr = (unsigned int*)&f_num;						/* Treat the float as unsigned int */
	for (i = 31; i >= 0; --i)
	{
		printf("%d", (*ptr >> i) & 1);							/* Print each bit from MSB to LSB */
	}
	printf("\n");
}

