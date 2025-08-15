// to swap two numbers without using third variable
#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter two values you want to swap : ");
    scanf("%d%d",&a,&b);
    printf("Before swapping a=%d b=%d",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("\nafter swapping a=%d b=%d",a,b);
}