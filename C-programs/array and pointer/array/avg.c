#include<stdio.h>
int main()
{
    int a[10],n,i,sum=0;
    printf("How many numbers are there ? ");
    scanf("%d",&n);
    printf("\nEnter numbers : ");
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        sum=sum+a[i];

    }
    printf("\nThe average of given elements is %g",(float)sum/n);
}