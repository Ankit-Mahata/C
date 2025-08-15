// to draw pattern
#include<stdio.h>
int main()
{
    int i,j;
    for(j=1 ; j<=5 ; j++)
    {
        for(i=1 ; i<=5 ; i++)
        {
            printf("*");
        }
        printf("\n");
    }
}      // or

/* #include<stdio.h>
int main(){
    int i,j;
    for(j=5; j>=1; j--)
    {
        for(i=5; i>=1; i--)
        {
            printf("*");
        }
        printf("\n");
    }

} */