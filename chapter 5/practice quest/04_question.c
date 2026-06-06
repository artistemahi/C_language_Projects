// WAP to find the nth element of fibonacci series using recursion
#include <stdio.h>
int fibonacci(int);
int main()
{
    int num;
    printf("Enter the position of fibonacci : ");
    scanf("%d", &num);
    printf("the nth element of fibonacci series is : %d", fibonacci(num));
    return 0;
}
int fibonacci(int num)
{
    if (num <= 1)
    {
        return num;
    }

    else
    {
        return fibonacci(num - 1) + fibonacci(num - 2);
    }
}