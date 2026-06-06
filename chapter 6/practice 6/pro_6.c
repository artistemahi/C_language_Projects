
// WAP to  print the value of variable i by  using "pointer to pointer" type of variable 
#include<stdio.h>
int main()
{ int i = 30 ;
 int*ptr1=&i;  // *ptr1 is a pointer to i 
int**ptr2= &ptr1;  // **ptr2 is a pointer to pointer (ptr1)
 printf("the value of i is : %d\n ",*ptr1);
 printf("the value of i is : %d ",**ptr2);

return 0;
}