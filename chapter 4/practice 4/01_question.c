// WAP to print multiplication table of given number 'n'
#include<stdio.h>
int main(){

int  n,i;
printf("Enter the value of n :");
scanf("%d",&n);
for (int i=1; i<=10; i++)
{int tab= n*i;
printf("%d X %d = %d\n",n,i,tab);
}
return 0;
}