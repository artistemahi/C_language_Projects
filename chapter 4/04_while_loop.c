#include<stdio.h>
int main()
{
     int i=0;
     while (i<10)
     {
        printf("the value of i is %d \n",i);
      //   i=i+1;
        i+=2; // += compound statement which is add 2 in i 
        i++; // print first then add so we get imediately i(new value)
        ++i;// add first and then print so we get later i(new value ) if we print i 
     }
     
     
return 0;
}