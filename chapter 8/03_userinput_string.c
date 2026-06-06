#include <stdio.h> 

int main(){
    int n;
    printf("Enter the size for the  string :");
    scanf("%d",&n);
    char st [n];
    printf("enter the string ");
    scanf("%s",st);  // scanf add automatically null character to the string yaha & lagao ya nhi koi fark nhi kyuki st khud hi array jo ki address store krta h isliye address dena nhi hota
    printf("%s",st); 
    return 0;
}