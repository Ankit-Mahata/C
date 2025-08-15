#include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter no. of lines: "); 
    scanf("%d",&n);
    for(j=1; j<=n; j++)
    {
        for(int spc=1; spc<=n-j; spc++ )
        {
            printf(" ");
        }
        for(i=65; i<=65+j-1; i++)
        {
            printf("%c",i);
        }
        for(int k=65+j-1; k>65; k--)
        {
            printf("%c",k-1);
        }
        printf("\n");
    }
}