#include <stdio.h> 

int main(){
    int multi[10] , n;
    printf("  Enter the no that of you want multiplication table :");
    scanf("%d",&n);
    for (int i = 0; i < 10; i++)
    {
        multi[i]=n*(i+1);
    }
    printf("  multiplication table of the given no is :     \n");
for (int j = 0; j < 10; j++)
{
    printf("  %d * %d = %d     \n",n,j+1,multi[j]);
    
}

    return 0;
}