#include <stdio.h>

/* Function-Like Macros */
#define MAX2(a, b) (((a) > (b)) ? (a) : (b))
#define MAX3(a, b, c) (((a) > (b)) ? (((a) > (c)) ? a : c) : (((b) > (c)) ? b : c))
#define SIZEOF_VAR(x) ((size_t)(&x + 1) - (size_t)&x)
#define SIZEOF_TYPE(x) ((x*)0 + 1)


int main(){

	/* Given two number a and b */
	int a = 10, b = 20, c = 30;
	
	printf("MAX2 result: %d\n", MAX2(a, b));
	printf("MAX3 result: %d\n", MAX3(a, b, c));
	printf("SIZEOF_VAR result: %d\n", SIZEOF_VAR(a));
	printf("SIZEOF_TYPE result: %d\n", SIZEOF_TYPE(int));

	return 0;
}
