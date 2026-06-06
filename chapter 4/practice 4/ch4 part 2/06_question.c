// WAP to calculate the factorial of the given no
#include <stdio.h>
int main()
{   // factorial is not defined for the negative no and 0!=1
    // 5*4*3*2*1=120
    int n, fact=1,i;
    printf("Enter the number : ");
    scanf("%d", &n);
      if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 1; // Return an error code
      }
    for (i = n; i >= 1; i--)
    {
        fact = fact * i;
    }
    printf("the factorial of given no is : %d",fact);
    return 0;
}