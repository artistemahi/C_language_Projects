// WAP to calculate the factorial of the given no by while loop
#include <stdio.h>
int main()
{
    // 0!=1
    //   5*4*3*2*1=120
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return 1; // Return an error code
    }
    int i = n, fact = 1;
    while (i >= 1)
    {
        fact = fact * i;
        i--;
    }
    printf("the factorial of given no is  : %d", fact);
    return 0;
}