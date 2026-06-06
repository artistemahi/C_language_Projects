#include <stdio.h>
void ten_times(int *);
void ten_times(int *x)
{
    printf("the new a is %d ", 10 * (*x));
}
int main()
{
    int a = 5;
    int *b = &a;
    ten_times(&a);
    return 0;
}