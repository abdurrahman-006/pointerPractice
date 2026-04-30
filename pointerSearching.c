#include<stdio.h>

int search_number(int *p, int len, int value)
{
	int count = 0, i;

	for(i = 0; i < len; i++)
	{
		if(value == p[i])
		{
			count++;
		}
	}
	return count;
}

int main()
{
	int arr[4], num, i, result;

	for(i = 0; i < 4; i++)
	{
		printf("input a number: ");
		scanf("%d", &arr[i]);
	}

	printf("enter a number for searching: ");
	scanf("%d", &num);

	result = search_number(arr, 4, num);

	printf("%d found in this array %d times\n", num, result);

	return 0;
}