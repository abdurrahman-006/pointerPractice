#include<stdio.h>

int main()
{
    // basic pointe
    int a = 5;
    int *q = &a;

    printf("value of a = %d\n", a);
    printf("address of a = %u\n", &a);
    printf("address of q = %u\n", q);
    printf("content of q = %d\n", *q);
    printf("address of q variable = %u\n", &q);

    //pointer sum
    int x, y, sum;
    int *ptr1 = &x;
    int *ptr2 = &y;
    
    x = 10; 
    y = 20;
    
    sum = *ptr1 + *ptr2;
    
    printf("\n");
    printf("sum is %d\n", sum);

    return 0;
}