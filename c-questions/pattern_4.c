#include<stdio.h>
int main()
{
   int i,j;
   for(j=1; j<=5; j++)
   {
     for(i=1; i<=5; i++)
      {
            if(i+j<=5)
            printf(" ");
            else
            printf("*");
      }
        printf("\n");

    }

}

       /* int i,j;
    for(j=5; j>=1; j--)
    {
        for(i=1; i<=5; i++)
        {
            if(j-i>=1)
            printf(" ");
            else
            printf("*");
        }
        printf("\n"); */

        //OR
        
        /* for(j=5; j>=1; j--)
    {
        for(i=1; i<=5; i++)
        {  
            
            if(i<j)            // for taking no. of line from user [ for(j=n; j>=n; j--)]
                               //    for(i=1; i<=n; i++) then if(i<j) -> printf(" "); 
                               // else printf("*");
            printf(" ");
            else
            printf("*");
        }
        printf("\n");
    } */