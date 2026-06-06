#include<stdio.h>
int main()
{
     // to calculate the volume of the cylinder

    // float r= 3;
    // float h= 4;
    // printf("the volume of cylinder is %f", 3.14*r*r*h); // not take input from user
   
   // user se input lene ke liye 
    float r;
    float h;
    printf("Enter radius\n");
    scanf("%f",&r);
    printf("Enter height\n");
    scanf("%f",&h);

    printf("the volume of the cylinder is %f ", 3.14*r*r*h );


        return 0;
}

