#include <stdio.h>
void ten_times(int );
void ten_times(int x)
{ x =10 * (x);
}
int main()
{
    int b = 5;
    printf("the new b is %d  \n", b);
    ten_times(b);
    printf("the new b is %d \n ", b);
    return 0;
}