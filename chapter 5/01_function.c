#include <stdio.h>
int sum(int,int ); // function prototype  (ki funciton kon kon si values lega) 
int sum(int x, int y) // function definition  (ki fuction kya kr raha h) 

{
     printf("the sum is %d \n", x + y);
}

int main()
{
     int a = 2, b = 3;
     // printf("sum is %d", a + b);
     sum(a, b); // function call   ye value le kr sum vale functions me jayega  then printf vali cheej print hogi 
     int c = 44, d = 44;
     // printf("sum is %d", a + b);
     sum(c, d);  // function call 

     return 0;
}