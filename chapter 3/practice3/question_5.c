// WAP to determine whether the character entered by user is  lower case or not
#include<stdio.h>
int main()
{
     char ch;
     printf("Enter the character : \n");
     scanf("%c",&ch); 
     if ( ch>=97 && ch<=122)    // ascii value of a to z is 97 to 122
     printf("you enter a lower case character"); 
     else if ( ch>=65 && ch<=90) // ascii value of A to Z is 65 to 90
     printf("your entered character is not a lower case");
     return 0;
}