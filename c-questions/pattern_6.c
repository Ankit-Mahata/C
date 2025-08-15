#include<stdio.h>
int main()
{
    int i,j;
    for(j=1; j<5; j++)
    {
        for(i=1; j>=i-j+1; i++ ) // or condition i<=2j-1;
        {
            printf("*");
        }
        printf("\n");
    }
}

/* #include<stdio.h>
int main()
{
    int i,j;
    int a=1;
    for(j=1; j<=5; j++)
    {
        for(i=1; i<=a; i++)
        {
            printf("*");
        }
        a=a+2;
        printf("\n");
    }

} */