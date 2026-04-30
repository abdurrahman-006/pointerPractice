#include<stdio.h>

int sumArray(int *p, int len)
{
	int i;
	int sum = 0;
	for(i = 0; i < len; i++)
	{
		sum += p[i];
	} 
	return sum;
}

int main()
{
	int arr[5], i, sum;
	
	for(i = 0; i < 5; i++)
	{
		printf("input a number: ");
		scanf("%d", &arr[i]);
	}
	sum = sumArray(arr, 5);
	printf("the result is:%d", sum);

	return 0;
}