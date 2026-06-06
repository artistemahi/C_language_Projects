#include<stdio.h>
int main()
{
     // to convert celcius into fahrenheit 
     float c;
     
    printf("Enter degree celcius\n");
    scanf("%f",&c);
    
    printf("the celcius in fahrenheit is %f", (c*9/5)+32);

return 0;
}