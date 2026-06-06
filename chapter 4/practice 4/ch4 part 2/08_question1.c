#include <stdio.h>
int main()
{
    int n, prime = 0;
    printf("Enter the no : ");
    scanf("%d", n);
    if (n <= 1)
    {
        printf("invalid input !!\n the prime no is a natual no greater than 1 ");
    }
    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
            prime = 1;
    }
    if (prime)
        printf("the no is not prime ");
    else
        printf("the given no is prime ");
}