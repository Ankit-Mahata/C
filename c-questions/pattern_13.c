#include<stdio.h>
int main()
{
    int n,i,j,k=1;
    printf("Enter no. of lines: ");
    scanf("%d",&n);
    
    for(j=1; j<=n; j++)
    {
        for(int spc=1; spc<=n-j; spc++)
        {
            printf(" ");
        }
        for(i=1; i<=k; i++) // otherwise use the condition i<=2*j-1
        {
            printf("%d",i);
        }
        k=k+2;
        printf("\n");

    }
}