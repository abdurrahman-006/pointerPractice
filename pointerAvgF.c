#include<stdio.h>

void cal_average(int arr[], int len, float *p_avg)
{
    int i; 
    float sum = 0.0;
    
    for(i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    
    //avg computing
    *p_avg = sum / len; 
}

int main()
{
    int arr[5], i;
    float average;

    for(i = 0; i < 5; i++)
    {
        printf("input a number: ");
        scanf("%d", &arr[i]);
    }

    cal_average(arr, 5, &average); //&average means call by Reference
    printf("the average value is: %f", average);

    return 0;
}