#include<stdio.h>
main(){

int i = 72;
int*k = &i;
printf(" the value of i is %d \n" , i );
printf(" the address of i is %u \n" , k );
printf(" the address  of i is %p \n" , k );
printf(" the address  of i is %d \n" , *k );
printf("the address of pointer k is %p \n ", **(&k)); 

int a = -4;
int*k=&a;
printf("the address of  a is %u\n",k);
printf("the value of  a is %u\n",a); // here you can see the difference b/w %d and %u  , %d is used for any inter value but %u is only for  positive int



return 0;
}
