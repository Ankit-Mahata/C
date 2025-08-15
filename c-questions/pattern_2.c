// to draw pattern
#include<stdio.h>
int main ()
{
    int i,j;
    for(j=1 ; j<=5 ; j++)
    {
        for(i=1 ; i<=j ; i++)
        {
            printf("*");
        }
        printf("\n");
    }
}
// or                                      
/* #include<stdio.h>
int main(){
    int i,j;
    for(j=5; j>=1; j--)
    {
        for(i=1; i+j<=6; i++)
        {
            printf("*");
        }
        printf("\n");
    }
} */ // or by taking number of lines as input
 /* #include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter number of lines: ");
    scanf("%d",&n);
    for(j=n; j>=1; j--)
    {
        for(i=1; i+j<=n+1; i++)
        {
            printf("*");
        }
        printf("\n");
    }

} */