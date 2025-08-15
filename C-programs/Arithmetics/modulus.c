#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
    c=a%b;                 // modulus operator is only for integer value
   
    printf("The remainder is %d",c);

    /* the sign of output is same as first operand */


}