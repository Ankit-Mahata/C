#include<stdio.h>
int sum(int n)
{
    if(n<10)
    return n;
    else
    {
        return n%10+sum(n/10);
    }
}
int main()
{
    int n,a;
    printf("Enter a positive number : ");
    scanf("%d",&n);
    a=sum(n);
    printf("The sum of digit is %d",a);


}