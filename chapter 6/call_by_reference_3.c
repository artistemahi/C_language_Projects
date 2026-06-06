#include <stdio.h>
int sum(int*, int*);
int sum(int* a, int* b)   // here now the  address of x and y is come 
{
*a=5,*b=5;     // value at a is now 5 and b is 5
    return (*a + *b);  
}
int main()
{
int x=2,y=4;

printf("the sum of 2 and 4 is %d \n",sum(&x,&y)); // yaha humne ab address bheja h sum function ko and ab sum function change kr sakta h
printf("the value of x is %d and y is %d\n",x,y);
return 0;
}