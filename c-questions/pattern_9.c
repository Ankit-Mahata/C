#include<stdio.h>
int main()
{
    int i,j,n,a=1;
    printf("Entr no. of lines: ");
    scanf("%d",&n);
    for(j=n; j>=1; j--)
    {
       for(int spc=1; spc<=j-1; spc++ )
       {
              printf(" ");
       }
        for(i=1; i<=a; i++)
        {
            printf("*");
        }
        a=a+2;
        printf("\n");
    }

}