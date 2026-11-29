#include<stdio.h>
int main(){
   int a  = 78;
   int*ptr; // this is a wild pointer
   ptr = &a; // this is no longer wild pointer
   printf("the value is: %d",*ptr);
}