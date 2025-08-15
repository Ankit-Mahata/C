#include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter no. of lines: ");
    scanf("%d",&n);
    for(j=1; j<=n; j++)
    {
        for(int a=1; a<=j; a++)
        {
            printf("%d ",a);
        }
        for(int b=j; b>1; b-- )
        {
            printf("%d ",b-1);
        }
        printf("\n");
    }

}