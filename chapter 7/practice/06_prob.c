#include <stdio.h> 

int main(){
   int arr[3][10];
   int i,j;
   for (int i = 0; i < 3; i++)
   { 
 for (int j = 0; j < 10; j++)
 {
    arr[i][j]= 2*(j+1);
    printf("  %d ",arr[i][j]);
    arr[i][j]= 7*(j+1);
    printf("  %d ",arr[i][j]);
    arr[i][j]= 9*(j+1);
    printf("  %d ",arr[i][j]);
   }
}
printf("  The table of 2,7,9 are saved in  array \n");
 return 0;
}