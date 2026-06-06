#include <stdio.h>
int main()
{
    int a = 9;
    int d = 5;
    int f = a + d;

    printf("the sum of the a and d is %d\n ", f);
    printf(" a divided by d is %d\n ", a / d);
    printf(" the remainder is  %d\n ", a % d); // the modulus operator % use to find remainder and it is not applied on float
    return 0;
}