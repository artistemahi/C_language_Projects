#include <stdio.h>
int swap(int*, int*);
int swap(int*a, int*b)
{

    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return 0;
}
int main()
{
    int x = 2, y = 3;
    printf("the no before swap x is %d and y is %d \n", x, y);
    swap(&x,&y);
    printf("the no after swap x is %d and y is %d \n",x,y);
    return 0;
}