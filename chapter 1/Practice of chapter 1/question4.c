#include<stdio.h>
int main()
{
     // to calculate the simple interest
     float p,r,t;
     printf("Enter principle ammount\n");
     scanf("%f",&p);
     printf("Enter rate\n");
     scanf("%f",&r);
     printf("Enter time\n");
     scanf("%f",&t);

     printf("the simple interest of input is %f",(p*r*t)/100);


return 0;
}