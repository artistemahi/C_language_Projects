#include <stdio.h>
void function(int);
void function(int k)
{
    return k = 4;
}
int main()
{
    int a = 55;
    int *b = &a;
    printf("the address of a is %p \n ", b);
    function(a);
    printf("the address of a is %p \n ", &a);
    return 0;
}