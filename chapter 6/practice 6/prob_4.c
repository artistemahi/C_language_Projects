// wap a function using call by reference
#include<stdio.h>
#include<math.h>
void function(int*);
void function(int*x){
    float r= pow(*x,2); // pow function ek float type me answere deta h so declare bhi float se hi kro 
printf("the square of a is %f",r);
}
#include<stdio.h>
int main()
{
     int a = 10;
     int *b= &a;
     function(&a);
return 0;
}