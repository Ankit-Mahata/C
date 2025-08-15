// sorting of array using function
#include<stdio.h>
void sort(int a[],int n);
void display(int b[],int n);
int main()
{
    int arr[10],n,i;
    printf("How many numbers are there ? ");
    scanf("%d",&n);
    printf("Enter elements : ");
    for(i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }
    sort(arr,n);
    display(arr,n);
}
void sort(int a[],int n)
{
    int i,j;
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
}
void display(int b[], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d ",b[i]);
    }
}
