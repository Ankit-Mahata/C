#include<stdio.h>
int main()
{
    int i,j;
    for(j=1; j<=3; j++)
    {
        for(i=1; i<=5; i++)
        {
            if(i+j>=4 && i+j<=2*j+2)
            printf("*");
            else
            printf(" ");
        }
        printf("\n");
        
    }
}