// to fimd the sum of matrix of size entered by user
#include<stdio.h>
int main()
{
    int A[10][10],B[10][10],m,n,i,j;
    printf("Enter size of matrix A ");
    scanf("%d%d",&m,&n);
    printf("\nEnter elements of matrix A ");
    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
    printf("\nEnter size of matrix B as same as A ");
    scanf("%d%d",&m,&n);
    printf("\nEnter elements of matrix B ");
    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            scanf("%d",&B[i][j]);
        }
    }
    printf("\n The sum of matrix A and B is\n");
    for(i=0; i<m; i++)
    {
        for(j=0; j<n; j++)
        {
            printf("%d ",A[i][j]+B[i][j]);
        }
        printf("\n");
    }
    

    


}