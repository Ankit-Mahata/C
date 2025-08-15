#include<stdio.h>
void conv(int x);
int main()
{
    int a;
    printf("Enter a positive number : ");
    scanf("%d",&a);
    conv(a);
}
void conv(int x)
{
    int y;
    if(x==0 || x==1)
    printf("%d",x);
    else
    {
        y=x%2;
        conv(x/2);
        printf("%d",y);
    }
}