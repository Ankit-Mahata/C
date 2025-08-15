#include<stdio.h>
int main()
{
    int i,j;
    for(j=1 ; j<=5 ; j++)
    {
        for (i=5; i>=j ; i--)
        {
            printf("*");
        }
        printf("\n");
    }
}      // or
     
      /*  int i,j;
    for(j=5; j>=1; j--)
    {
        for(i=1; i<=j; i++)
        {
            printf("*");
        }
        printf("\n");
    } */
   // OR
   /* #include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter number of lines: ");
    scanf("%d",&n);
    for(j=1; j<=n; j++)
    {
        for(i=n; i>=j; i--)
        {
            printf("*");
        }
        printf("\n");
    } 

} */

// OR
/* #include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter number of lines: ");
    scanf("%d",&n);
    for(j=1; j<=n; j++)
    {
        for(i=1; i+j<=n+1; i++)
        {
            printf("*");
        }
        printf("\n");
    }

} */