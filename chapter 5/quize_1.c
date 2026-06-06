#include<stdio.h>
// WAP with three functions 
// 1. Good morning function which print "good morning"
// 2. Good afternoon function which print "good afternoon"
// 3. Good night function which print "good night"
// main() should call all of these in order 1,2,3

void good_morning();
void good_afternoon();
void good_night();

void good_morning(){
    printf("good morning\n");
}
void good_afternoon()
{
    printf("good afternoon\n");
    
}

void good_night(){
    
    printf("good afternoon\n");
}
int main()
{
     good_morning();
     good_afternoon();
     good_night();
return 0;
}