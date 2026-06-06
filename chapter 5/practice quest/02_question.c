// WAP to convert celcius into fahrenheit
#include<stdio.h>
float temp;
float temperature(float );

int main()
{ 
     printf("Enter the temperature in degree : ");
     scanf("%f",&temp);
     printf("the temperature celcius to fahrenheit is : %f",temperature(temp));
return 0;
}
float temperature(float temp){
    return (1.8*temp)+32;
}