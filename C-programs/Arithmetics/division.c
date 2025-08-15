#include<stdio.h>

int main(){

float a,b,c;                   //output will be in float data type
printf("Enter a number : ");
scanf("%f",&a);
printf("Enter second number : ");
scanf("%f",&b);
c=a/b; 
printf("The division of %f and %f is %.3f",a,b,c);      /* here .3 specifies the number of digits 
                                                        to display after decimal point */

// %g format specifier can also be used as smart specifier instead of %f

}