// WAP to print n natura no using for loop
#include <stdio.h>
int main()
{
     int n, i;
     printf("Enter the value of n to print 'n' natural number :");
     scanf("%d", &n);
     for (int i = 1; i <= n; i++)
     { if (i==5){
          break; // ab ye i ki value print nhi krega !!
     }
          printf("the value of i is :%d\n", i);
     }
     return 0;
}