#include<stdio.h>

int main()
{
	float arr[5], sum = 0.0;
	float *p = arr;
	int i;

	//taking input from user
	for(i = 0; i < 5; i++)
	{
		printf("input a number: ");
		scanf("%f", &p[i]);
	}

	//compute sum
	for(i = 0; i < 5; i++)
	{
		sum += p[i];
	}

	printf("the result is: = %.2f", sum);

	return 0;
}