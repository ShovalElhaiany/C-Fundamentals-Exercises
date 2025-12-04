#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *StrDup(char *src)
{
	int src_size;
	char *dup;

	/* Allocate memory for duplicate */
	src_size = strlen(src);
	dup = (char *)malloc(sizeof(char)*src_size+1);
	if( dup == NULL)
		return( (char *)NULL);

	/* Copy string */
	strcpy(dup, src);
		
	return(dup);
}

int main()
{
	char src[] = "Shoval Elhaiany";
	char *dup;

	dup = StrDup(src);

	printf("Source string: '%s'\n", src);
	printf("Duplicate string: '%s'\n", dup);

	return(0);
}
