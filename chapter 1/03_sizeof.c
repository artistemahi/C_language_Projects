#include <stdio.h>
int main()
{
    int a = 1;
    float b = 1.3;
    char c = 'a';

    printf("size of int: % zu bytes \n", sizeof(int));
    printf("size of float: % zu bytes \n", sizeof(float));
    printf("size of char: % zu bytes \n", sizeof(char));
}