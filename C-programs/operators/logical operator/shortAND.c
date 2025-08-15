#include<stdio.h>
int main() {
    0 && printf("ankit");   // output is blank
}

/* if 0 is replaced by 1 
   1 && printf("ankit");
   1 as being non zero(true), printf("ankit") will execute  */

/* if we declare any variable and assign the operation in that variable 
   ie 
   int i;
   i= 0 && printf("ankit")
   printf("%d",i); = the output is 0
   if 0 is replaced by 1 , printf will execute and it wll return number of characters it displays
   after that && operation will execute and result will be ankit1   */