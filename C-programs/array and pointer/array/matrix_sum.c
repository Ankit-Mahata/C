#include<stdio.h>
int main()
{
    int a[3][3];
    int b[3][3];
    printf("Enter element of (3*3) matrix A : ");
    for(int j=0; j<=2; j++)
    {
        for(int i=0; i<=2; i++)
        {
            scanf("%d",&a[j][i]);
        }
    }
    printf("Enter elements of (3*3) matrix B : ");
    for(int k=0; k<=2; k++)
    {
        for(int l=0; l<=2; l++)
        {
            scanf("%d",&b[k][l]);
        }
    }
    printf("The sum of matrix A and B is\n");
    for(int m=0; m<=2; m++)
    {
        for(int n=0; n<=2; n++)
        {
            printf("%d ",a[m][n]+b[m][n]);
        }
        printf("\n");
    }

}