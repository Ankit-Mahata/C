// To find factorial of a number
#include<stdio.h>
int main()
{
    int n,i,mul=1;
    printf("Enter a positive number : ");
    scanf("%d",&n);
    int a=n;
    for(i=1; (n-2)!=0; n=n-2)
    {
        mul=n*(n-1);
        i=i*mul;
    }
    printf("The factorial of %d is %d",a,i);
}