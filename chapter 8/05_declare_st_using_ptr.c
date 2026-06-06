#include <stdio.h> 
// decalaring the string using pointer
int main(){
     char *ptr = "Mahesh"; // ptr is pointing to the first character of the string 
     printf("%s",ptr);
     /* use - jab string ki value continuously change ho rhi ho to hum ek pointer me bhi string ko input krva sakte h 
     hum jab normally jab string create krte h to usko reassigned nhi kr sakte baar baar lekin ptr se krenge to kr sakte h
    */
     return 0;
}