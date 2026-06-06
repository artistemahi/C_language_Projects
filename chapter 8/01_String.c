#include <stdio.h> 

int main(){
    // single single character input 
    char st[]={'a','b','c'};  // hume null character add krna prta h , ye sizeof operator jitne element hoge vo dekhta h array me
    for (int  i = 0; i < sizeof(st); i++)
    {
        printf("the character is : %c\n",st[i]);
    }
    // sare character ek sath lene 
    char st2[]="abc"; // isme automatically apne aap hi null character add hojata h and sizeof op null op  ko consider krta h 
    for (int i = 0; i <sizeof(st2); i++)  // isme sizeof(st2)  likha  h isliye null character bhi print hoga , lekin waha 3 likhoge to nhi hoga  
    {
        printf("  the character is : %c\n",st2[i]);
        
    }
    
    return 0;
}