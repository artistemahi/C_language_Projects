/*create a array of 10 numbers. verify using the pointer airthmetic  (ptr+2) thats points to
 third element where ptr is pointer pointing to the first element of the array */

#include <stdio.h>

int main()
{
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int *ptr = &array;
    printf("the value at address ptr : %u is  %d \n", ptr, *(ptr));
    printf("the value at address ptr+3 : %u is  %d \n", ptr + 3, *(ptr + 3));
    return 0;
}