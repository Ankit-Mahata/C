#include<stdio.h>
int main()
{
    int i,j;
    for(j=1; j<=5; j++)
    {
        for(i=1; i<=9; i++)
        {
            if(i+j>=6 && i+j<=2*j+4)
            printf("*");
            else
            printf(" ");
        }
        printf("\n");
    }
}