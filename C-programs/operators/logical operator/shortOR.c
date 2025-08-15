#include<stdio.h>
int main(){
    printf("ankit") || printf("mahata");
} 
    /*  printf("ankit") will execute and it will retuen 5 
        5 being non zero , compiler will not execute printf("mahata") */

        /* if we declear a variable and assign this operation in that variable 
            int a;
           a=printf("ankit") || printf("mahata");
           printf("%d",a)
           the output is ankit1 */