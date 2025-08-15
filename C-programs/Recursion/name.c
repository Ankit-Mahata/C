#include<stdio.h>
void print(int n)
{
    if(n==1)
    printf("Ankit\n");
    else
    {
        printf("Ankit\n");
        print(n-1);
    }
}
int main ()
{
    int n;
    printf("How many times you want to print your name ?  ");
    scanf("%d",&n);
    print(n);
}