#include<stdio.h>
int main()
{
    int  i,j;
    for(j=1; j<=5; j++)
    {
        for(i=5; i>=1; i--)
        {
            if(i+j>=7)
            printf(" ");
            else
            printf("*");
        }
        printf("\n");
    }
}


// OR

/* #include<stdio.h>
int main(){
    int i,j;
    for(j=5; j>=1; j--)
    {
        for(i=5; i>=1; i--)
        {  
            
            if(j>=i)
            printf("*");
            else
            printf(" ");
           
        }
        printf("\n");
    }
} */