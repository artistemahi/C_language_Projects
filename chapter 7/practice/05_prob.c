#include <stdio.h> 
int count(int *arr, int size){
    int N,P=0;
    for (int  i = 0; i <size; i++)
    {    
      if(arr[i]>0){
         P+=1; 
      }
      else
      N++;    
    }
    printf("  the total negative no is : %d     \n",N);
    printf("  the total positive no is : %d     \n",P);   
}

int main(){
    int arr[]={1,2,-3,-4,8,5,};
    count(arr,sizeof arr/sizeof arr[0]);
    return 0;
}