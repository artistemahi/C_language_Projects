#include <stdio.h>
int main()
{
    int marks[5];
    printf("Enter the marks : \n");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("the marks is %d at index %d \n", marks[i], i);
    }

    return 0;
}