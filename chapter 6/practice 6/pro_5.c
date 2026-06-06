// wap to calculate the  sum and  avg of two no
void function(int, int);
void function(int a, int b)
{
    int sum = a + b;
    float avg = (a + b) / 2.0;  // avg =(float)(a+b)/2 ye bhi same work krega 
    printf("the  sum is %d\n", sum);
    printf("the  avg is %.2f\n", avg);
}
#include <stdio.h>
int main()
{
    int x = 6, y = 3;
    function(x, y);
    
    return 0;
}