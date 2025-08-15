#include<stdio.h>
int prod(int n);
int main()
{
    int a;
    printf("Enter a number up to which you want to find product : ");
    scanf("%d",&a);
    printf("The product of first %d term is %d",a,prod(a));

}
int prod(int n)
{
    if(n==1)
    return n;
    else
    return n*prod(n-1);
}