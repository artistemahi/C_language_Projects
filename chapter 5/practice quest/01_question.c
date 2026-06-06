// WAP to find the average of three no using function
#include <stdio.h>
float num1, num2, num3;
float average(float num1, float num2 , float num3);
int main()
{
    printf("Enter the first no : ");
    scanf("%f", &num1);
    printf("Enter the second no : ");
    scanf("%f", &num2);
    printf("Enter the third no : ");
    scanf("%f", &num3);

    average(num1,num2,num3);
    printf("the average is : %f", average(num1,num2,num3));
    return 0;
}
float average(float num1, float num2 , float num3)
{
   return (num1+num2+num3)/3;
}