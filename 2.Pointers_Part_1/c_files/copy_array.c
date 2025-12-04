/* Function that get a pointers and copy the values from the source array to the destination array */
void CopyArray(int* source, int* destination, int size)
{
	int i;
	for (i = 0; i < size; i++) {
		destination[i] = source[i];
	}
}
