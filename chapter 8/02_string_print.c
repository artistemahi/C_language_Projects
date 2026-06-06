#include <stdio.h> 

int main(){
    char st[]="abc";
    printf("{");
for (int  i = 0; i < sizeof(st); i++)
{
    printf("%c",st[i]);
}
printf("}");
// hum direct bhi string print kr sakte h 
printf("%s",st);
return 0;
}