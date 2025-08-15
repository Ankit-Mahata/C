#include<stdio.h>
int main(){
    float a,b,c;                        /* double data type and %lf format specifier, can also be used*/
    printf("Enter first number : ");
    scanf("%f",&a);
    printf("Enter second number : ");
    scanf("%f",&b);
    c=a-b;
    printf("The difference of %g & %g is %g",a,b,c);
    

}