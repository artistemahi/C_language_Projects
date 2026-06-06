#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// first generating 1 to 100 
int main() {
   srand(time(0));
   int random_no= rand()%101;
   
   
   int guessed_no,no_of_guesses=0;
   do {
       printf("Guess the no : ");
       scanf("%d",&guessed_no);
      
       if (guessed_no<random_no)
       {
        printf("Higher number please !!\n");
       }
       else if (guessed_no>random_no)
      {
          printf("Lower number please !!\n");
      }
       no_of_guesses++;
   }while (guessed_no!=random_no);
   {printf("congrat !!! \n Your guess is correct!!\n ");
   printf("The no of guesses in %d is %d",guessed_no,no_of_guesses);
    }
    
    return 0;
}