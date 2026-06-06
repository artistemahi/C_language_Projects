#include <stdio.h>
int main()
{
    int a = 55;
    int *b = &a;
    printf("the address of a is %p \n ",b);
    printf("the address of a is %u \n ",b);
    printf("the value at address  is %d \n ",*b);
    printf("the  address of address (b) is %p \n ",(&b));
    
    return 0;
}