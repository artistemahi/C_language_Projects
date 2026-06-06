#include <stdio.h>
void main()
{
    // write  a program to find the  greates of the four no given by user
    float a, b, c, d;
    printf("Enter number 1 : ");
    scanf("%f", &a);
    printf("Enter number 2 : ");
    scanf("%f", &b);
    printf("Enter number 3 : ");
    scanf("%f", &c);
    printf("Enter number 4 : ");
    scanf("%f", &d);

    if (a >= b && b >= c && c >= d)
        printf("the number 1 is greater which is : %f",a);
    else if (a <= b && b >= c && c >= d)
        printf("the number 2 is greater which is : %f",b);
    else if (c >= a && a >= b && b >= d)
        printf("the number 3 is greater which is : %f",c);
    else
        printf("the number 4 is greater which is : %f",d);
}