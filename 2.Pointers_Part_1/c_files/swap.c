/* Function that swap the values of the numbers */
void Swap(int* p_num1, int* p_num2)
{
	/* Swap values with arithmetic method */ 
	*p_num1 = *p_num1 + *p_num2;
	*p_num2 = *p_num1 - *p_num2;
	*p_num1 = *p_num1 - *p_num2;
}
