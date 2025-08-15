#include<stdio.h>
int main()
{
    int i,j,n,m=1;
    printf("Enter no. of lines: ");
    scanf("%d",&n);
    for(j=n; j>=1; j--)
    {
        if(j==n)
        {
            for(int a=1; a<=n*2-1; a++)
            {
                printf("*");
            }
        }
        else
        {
            for(i=1; i<=j; i++)
            {
                printf("*");
            }
            for(int spc=1; spc<=m; spc++)
            {
                printf(" ");
            }
            for(int b=1; b<=j; b++)
            {
                printf("*");
            }
            m=m+2;
        }
        printf("\n");
    }
}