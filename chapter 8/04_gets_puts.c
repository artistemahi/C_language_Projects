#include <stdio.h> 

int main(){
     char st[30];
     printf("enter the string !!\n");
     gets(st);
     puts(st);          // ye puts cursor ko next line me bhej deta h niche dekha  hello new line me print hua 
     printf("%s",st);   // aur ye printf se cursor same line me hi rahta h not new line 
     printf("Hello");  
    /*
    input:
     Mahesh kumar mandal 
     output: puts(st);             printf("%s",st);
     Mahesh kumar mandal             Mahesh kumar mandalHello
     Hello
    */
   // NOTE = gets not used we use fgets , fgets buffer overflow ko avoid krta h 
    return 0;
}