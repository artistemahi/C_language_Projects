// WAP to print first n natural no using do while loop
#include <stdio.h>
int main()
{
    int n,i=1;
    printf("Enter the value of n to print 'n' natural number : ");
    scanf("%d", &n);
  do
    {
        printf("%d \n", i);
      i++;
    } while (i <= n);
  return 0;
 }