#include <stdio.h>
int main()
{
    // 40 % pass hone ke liye  and 33% in each subject and suppose three subjects and take user input as marks

    float M;
    float P;
    float C;

    printf("Enter maths obtained marks : \n");
    scanf("%f", &M);
    printf("Enter physics obtained marks : \n");
    scanf("%f", &P);
    printf("Enter chemistry obtained marks : \n");
    scanf("%f", &C);

    float Total;
    printf("Enter total marks of subjects \n");
    scanf("%f", &Total);

    float sub1 = (M / Total) * 100;
    printf(" your maths percentage is %f \n", sub1);
    float sub2 = (P / Total) * 100;
    printf(" your physics percentage is %f \n", sub2);
    float sub3 = (C / Total) * 100;
    printf(" your chemistry percentage is %f \n", sub3);

    float total_sub = ((M + P + C) / (Total * 3)) * 100;
    printf(" your total percentage is %f \n", total_sub);

    if (sub1 >= 33.0 && sub2 >= 33.0 && sub3 >= 33.0 && total_sub >= 40.0)
    {
        printf(" passed");
    }
    else
        printf("failed");

    return 0;
}