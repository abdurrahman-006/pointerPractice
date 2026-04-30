#include<stdio.h>

void findMinMax(int *p, int n, int *min, int *max)
{
	int i; 
	*min = *max = p[0];
	for(i = 0; i < n; i++)
	{
		if(p[i] < *min){
			*min = p[i];
		}
		if(p[i] > *max){
			*max = p[i];
		}
	}
}

int main()
{
	int arr[5], i, max, min;
	for(i = 0; i < 5; i++)
	{
		printf("input a number: ");
		scanf("%d", &arr[i]);
	}
	printf("\n");
	
	findMinMax(arr, 5, &min, &max);

	printf("maximum value is %d\n", max);
	printf("minimum value is %d\n", min);
	
	return 0;
}