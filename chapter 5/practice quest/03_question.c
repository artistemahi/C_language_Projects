// wAP to calculate the force of attraction on body of a mass m exerted by earth take g= 9.8
#include<stdio.h>
float mass;
float gravitational(float); // function prototype
int main()
{
     printf("Enter the mass : ");
     scanf("%f",&mass);
     printf("the force of attraction is : %f", gravitational(mass)); // function call
return 0;
}
float gravitational(float mass) // function definition 
{
    return mass*9.8;
}