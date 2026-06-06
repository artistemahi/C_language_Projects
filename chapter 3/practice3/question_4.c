// WAP to find the whether a year enter by the user is leap year or not
#include <stdio.h>
int main()
{
    int y;
    printf("Enter the year :\n");
    scanf("%d", &y);
    int a = y % 4;
    int b = y % 100;
    int c = y % 400;

    if (a == 0 && !b == 0)
    {
        printf("The year you entered is a LEAP YEAR ");
    }

    else if (a == 0 && c == 0)
    {
        printf("The year you entered is a LEAP YEAR ");
    }
    else
        printf("The year you entered is not a LEAP YEAR ");

    return 0;
}