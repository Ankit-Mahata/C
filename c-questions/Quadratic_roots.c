// To find roots of Quadratc equation 
#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,d,x,x1,x2,r,i;
    printf("Enter the coefficients a,b,c : ");
    scanf("%f %f %f",&a,&b,&c);
    d=b*b-4*a*c;
    if(d==0)
    {
        x=-b/(2*a);
        printf("The root is real and equal");
        printf("\nx=%g",x);

    }
    else if(d>0)
    {
        x1= (-b+sqrt(d))/(2*a);
        x2= (-b-sqrt(d))/(2*a);
        printf("The roots are real and distinct");
        printf("\nx1=%g \nx2=%g",x1,x2);
    }
    else
    {
        r=-b/(2*a);
        i=sqrt(-d)/(2*a);
        printf("The roots are imaginary and distinct");
        printf("\nx1 = %g + i %g \nx2 = %g - i %g",r,i,r,i);
    }
}