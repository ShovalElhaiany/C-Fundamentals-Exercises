#include <stdio.h>
#include <stdlib.h>

#define ROW 3
#define COL 4

void func1(int *arr[COL])
{
        printf("test func1: %d\n", arr[0][1]);
}

void func2(int **arr)
{
        printf("test func2: %d\n", arr[0][1]);
}

void func3(int arr[ROW][COL])
{
        printf("test func3: %d\n", arr[0][1]);
}



int main(void)
{	
/* option 2: */
	/* int i = 0;
	int** arr = malloc(sizeof(*arr) * ROW);
	if (arr == NULL)
		return 1;

	for (i = 0; i < ROW; i++)
	{
		arr[i] = malloc(sizeof(*arr[i]) * COL);
		if (arr[i] == NULL)
			return 1;
	}
        
        arr[0][1] = 2;
        
        func2(arr);
        
	for (i = 0; i < ROW; i++)
	{
		free(arr[i]);
	}
	
	free(arr); */

/* option 3: */
 	/* int arr[ROW][COL] = { {1,2,3,4}, {3,4,5,6}, {5,6,7,8} };
	func3(arr); */
	       
        return 0;
}
