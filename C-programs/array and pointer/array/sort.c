#include<stdio.h>
int main()
{
    int a[20];
    int n,i,j;
    printf("How many numbers are there ? ");
    scanf("%d",&n);
    printf("\nEnter numbers : ");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0; i<n; i++)
    {
        for(j=i+1; j<n; j++)
        {
           if(a[i]>a[j])
           {
            int t=a[i];
            a[i]=a[j];
            a[j]=t;

           }

        }
    }
    printf("The sorted array is :\n");
    for(i=0; i<n; i++)
    {
        printf("%d ",a[i]);
    }
}