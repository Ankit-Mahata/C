#include<stdio.h>
int term(int n)
{
    if(n==1)
     return 1;
     else return term(n-1)*10 + 1;
}
int  sum(int n)
{
    if(n==1)
    return 1;
    else return sum(n-1) + term(n);
}
int main()
{
    int n;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    printf("Sum of series is %d",sum(n));
    return 0;
}