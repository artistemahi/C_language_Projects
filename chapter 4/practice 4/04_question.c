// WAP to print the sum of first ten natural number using for loop and do while loop
#include <stdio.h>
int main()
{ // by for loop
   int sum=0,i;
   for (int i=1 ; i<=10; i++)
    sum+=i;
{   printf("the sum of first 10 natural no is : %d \n",sum);
}

    // by do whie loop
    int k = 0, sum1 = 0;
    do
    {
        sum1 = sum1 + k;
        k++;
    } while (k <= 10);
    printf("the value of 10 natural no is : %d", sum1);

    return 0;
}