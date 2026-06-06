// write a program to calculate the income tax paid by the  employee as per the slabs
/*
           income slab           tax
           2.5 to 5 lakh         5%
           5 to 10  lakh         20%
           above 10 lakh        30%

           note : there is  no income tax below 2.5 lakh and take income ammount as input
*/
#include <stdio.h>
int main()
{
    float tax;
    float income;
    printf("Enter your income \n");
    scanf("%f", &income);
    if (income < 250000)
        printf("your tax is : 0 \n");
    else if (income >= 250000 && income <= 500000)
    {
        printf("your tax is : %f \n", (income - 250000) * 0.05);
    }
    else if (income > 500000 && income <= 1000000)
    {
        printf("your tax is : %f \n", (income - 500000) * 0.2 + 250000 * 0.05);
    }
    else(income > 1000000)  
        
          ;{  printf(" your tax is : %f \n", (income-1000000)*0.3 +500000*0.2+ 250000 *0.05);
          }

    return 0;
}