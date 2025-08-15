#include<stdio.h>
int power(int a,int b);
int main()
{
    int a,b,c;
    printf("Enter base and exponent : ");
    scanf("%d%d",&a,&b);
    c=power(a,b);
    printf("The result is %d",c);
}
int power(int a,int  b)
{
    if(b==1)
    return a;
    else
    {
        return a*power(a,b-1);
    }
}