#include <stdio.h>
int main()
{
    int a = 4;
    int b = 3;
    int c = 11;
    printf("the value is %d ", 3 * b / 2 * c + 7 * a); // priority matter */% > +-  and they all */% is operate from left to right (operator associativity)
    return 0;
}
/*
3*b/2*c + 7*a
9/2*c + 28
4*c + 28
44 + 28
72


*/
