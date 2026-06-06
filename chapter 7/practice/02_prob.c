#include <stdio.h>

int main()
{
    int multi[10];
    for (int i = 0; i < 10; i++)
    {
        multi[i] = 5 * (i + 1);
    }
    printf("  multiplication table of 5 is given below :     \n");
    for (int j = 0; j < 10; j++)
    {
        if (j == 9)
        {
            printf("  %d \n", multi[j]);
        }

        else
            printf("  %d ,", multi[j]);
    }

    return 0;
}