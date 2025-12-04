#include <stddef.h>

/* Function that swap the values of size_t */
void SwapSizeT(size_t* size_t_1, size_t* size_t_2)
{
	/* Swap values with arithmetic method */ 
	size_t temp;
	
	temp = *size_t_1;
	*size_t_1 = *size_t_2;
	*size_t_2 = temp;
}

/* Function that swap the values of pointers */
*void SwappPointers(size_t** ptr1, size_t** ptr2)
{
	/* Swap values with arithmetic method */ 
 	size_t* temp;

	temp = *ptr1;
	*ptr1 = *ptr2;
	*ptr2 = temp;
}

/*
void SwappPointers(size_t** ptr1, size_t** ptr2)
{
	SwapSizeT((size_t*) ptr1, (size_t*) ptr2);
}
*/
