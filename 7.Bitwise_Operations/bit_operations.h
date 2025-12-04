/****************************************
* date: 17/04/2025			*
* name: Shoval Elhaiany			*
* code reviewer: Ofir Cohen		*
****************************************/

#ifndef BIT_OPERATIONS_H
#define BIT_OPERATIONS_H

/* Exercise 1 - Calculates num * 2^exp using a bitwise left shift. */
long Pow2(unsigned int num, unsigned int exp);
/* Exercise 2 - Check if num is power of 2. */
int IsPowerOf2Loop(unsigned int num);
int IsPowerOf2(unsigned int num);
/* Exercise 3 - Add 1 without arithmetic operators. */
int AddOne(int num);
/* Exercise 4 - Print numbers with exactly 3 set bits. */
void PrintIntsWith3BitsOn(unsigned int* arr, int size);
/* Exercise 5 - ByteMirror (reverse bits). */
unsigned char ByteMirrorLoop(unsigned char val);
unsigned char ByteMirror(unsigned char val);
/* Exercise 6 - Bitwise checks and swaps. */
int CheckBothOn(unsigned char val);
int CheckAtLeastOneOn(unsigned char val);
unsigned char Swap3and5(unsigned char val);
/* Exercise 7 - Find the closest number divisible by 16. */
unsigned int ClosestDivisibleBy16(unsigned int num);
/* Exercise 8 - Swap two variables without using a third variable. */
void Swap(int* num1, int* num2);
/* Exercise 9 - Count number of set bits (bits that are 1). */
int CountBitsLoop(unsigned int num);
int CountBits(unsigned int n);
/* Exercise 10 - Print float bits. */
void PrintFloatBits(float f);

#endif /* BIT_OPERATIONS_H */

