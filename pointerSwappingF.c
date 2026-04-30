#include<stdio.h>

void swap(int *a, int *b)
{
    //swapping
	int temp;
	temp = *a;
	*a = *b; 
	*b = temp;
}

int main()
{
	int num1, num2;

	printf("input two numbers: ");
	scanf("%d %d", &num1, &num2);

	printf("before swapping the number is %d and %d\n", num1, num2);

	swap(&num1, &num2); //function calling

	printf("after swapping the number is %d and %d\n", num1, num2);

	return 0;
}