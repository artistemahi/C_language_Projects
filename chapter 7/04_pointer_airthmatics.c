#include <stdio.h>

int main()
{
    int a = 3;
    int *ptr1 = &a;
    int b = 4;
    int *ptr2 = &b;
    printf(" the address of  pointer 1 is : %u\n ", ptr1);
    printf(" the address of  pointer 2 is : %u \n", ptr2);
    // printf(" the addition of two pointer is : %u " , ptr1+ptr2);// not valid because not logical
    printf(" the substraction of two pointer is : %u \n", ptr1 - ptr2);
    printf(" the addition  of a no to  pointer is : %u \n", ptr1 + 2);
    printf(" the substraction of a no from pointer is : %u\n ", ptr1 - 1);
    // printf(" the multi of two pointer is : %u " , ptr1*ptr2);// not valid
    // printf(" the division of two pointer is : %u " , ptr1/ptr2);// not valid
    return 0;
}