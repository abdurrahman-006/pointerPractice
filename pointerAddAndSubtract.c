#include<stdio.h>

void addAndSubtract(int n, int m, int *add, int *subt)
{
	//comput the sum and difference
	*add = n+m;
	*subt = n-m;
}
int main()
{
    int num1, num2, add, subtract;
    
    printf("input two numbers: ");
    scanf("%d %d", &num1, &num2);
    
	//function calling(add and subtract call by reference || num1 and num2 call by value)
    addAndSubtract(num1, num2, &add, &subtract);
    
    printf("sum is %d\n", add);
    printf("difference is %d\n", subtract);
    return 0;
}