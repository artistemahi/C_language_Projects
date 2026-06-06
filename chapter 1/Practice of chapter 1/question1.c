// write a program to calculate the area of the rectangle
#include <stdio.h>
int main()
{
    int length, breadth;

    printf("Enter length\n");
    scanf("%d", &length);

    printf("Enter breadth\n");
    scanf("%d", &breadth);

    printf("The area of rectangle whose length is %d , and breadth is %d : area is %d, ", length, breadth, length * breadth);
    return 0;
}