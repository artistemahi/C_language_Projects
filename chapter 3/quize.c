#include <stdio.h>
int main()
{
    {

        int M = 97;

        char grade;

        if (M >= 100 && M <= 90)
        {

            printf(" A");
        }
        else if (M >= 80 && M <= 90)
        {

            grade = 'B';
        }
        else if (M >= 70 && M <= 80)
        {
            grade = 'C';
        }

        else if (M >= 60 && M <= 70)
        {
            grade = 'D';
        }
        else if (M >= 50 && M <= 60)
        {
            grade = 'E';
        }

        else
            (M < 50);
        {
            grade = 'E';
        }

        return 0;
    }
}