#include<stdio.h>

// Function definition using both Call by Value and Call by Reference
void cal_area_perimeter(float r, float *a, float *p)
{
    float pi = 3.1416;

    // Calculating area and storing it via pointer (Call by Reference)
    *a = pi * r * r;

    // Calculating perimeter and storing it via pointer (Call by Reference)
    *p = 2 * pi * r;
}

int main()
{
    float radius, area, perimeter;

    printf("input radius: ");
    scanf("%f", &radius);

    // radius is passed by value
    // area and perimeter are passed by reference (using addresses)
    cal_area_perimeter(radius, &area, &perimeter);

    // Displaying the results
    printf("Area of this Circle: %f", area);
    printf("Perimeter of this Circle: %f", perimeter);

    return 0;
}