#include<stdio.h>
int main (){
    int a,b,sum;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
   /* also we can do, printf("the sum is %d",sum=a+b); */
    sum=a+b;
    printf("The sum of %d and %d is %d",a,b,sum);

    /* we can either do, printf("%d",sum); */
} 