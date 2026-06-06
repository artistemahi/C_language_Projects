// write the steps of 3*x/y-z+k  x,y,z,k is 2,3,3,1
#include <stdio.h>
int main()
{
    int x = 2, y = 3, z = 3, k = 1;
     printf("%d", 3 * x / y - z + k);

    return 0;
}
/*
steps    3 * x / y - z + k
6/y-z+k
2-z+k
-1+k
0

*/