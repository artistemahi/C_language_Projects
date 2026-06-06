#include<stdio.h>
int main()
{
     int i=0;
   
     while (i<5)
     {
        printf("the value of i is :%d\n",i++);
        // i++; //post increment it print first and then print i and  first return current value then increment and print new value
        // ++i; //pre increment , it increment first and then print and first increment i by 1 and print new value
     }
return 0;
}