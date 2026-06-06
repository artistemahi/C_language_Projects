// WAP to calculate the sum of the no occuring in the multiplication table of 8 (8+16+...)
#include <stdio.h>
int main()
{
    int sum = 0;
    for (int i = 1; i <= 10; i++)
    {
        sum += (8 * i);
    //  printf("the sum is : %d\n ", sum); // agar ye krenge to print statement bhi baar baar print hoga  so agar hum isko iss block {} se bahar kr de to mtlab ki for loop se bahar likhe to ek hi baar print hoga
 /*  output
 the sum is : 8   
 the sum is : 24 
 the sum is : 48 
 the sum is : 80 
 the sum is : 120
 the sum is : 168
 the sum is : 224
 the sum is : 288
 the sum is : 360
 the sum is : 440
    */}
 printf("the sum is : %d\n ", sum);
 return 0;
}