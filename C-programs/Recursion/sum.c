#include<stdio.h>
int sum(int n);
int main()
{
    int a,b;
    printf("for how many term you want to find sum ? ");
    scanf("%d",&a);
    b=sum(a);
    printf("The sum of first %d term is %d",a,b);
}
int sum(int n)
{
    if(n==1)
    return n;
    else
    return(n+sum(n-1));
}