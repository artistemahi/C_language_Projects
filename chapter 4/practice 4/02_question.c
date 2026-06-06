// WAP to print the multiplication table of 10 in reversed order 
#include<stdio.h>
int main()
{    int n=10,i;
for (int i=10; i>=1 ;i--)
printf("%d X %d = %d\n",n,i,n*i);
return 0;
}