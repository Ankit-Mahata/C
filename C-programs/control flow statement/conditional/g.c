#include<stdio.h>
int main(){
    float a,b;
    printf("Enter a number : ");
    scanf("%f",&a);
    if(a<0)
    {
        b=a*-1;
        printf("The modulas of %g is %g",a,b);
    
    }
    else{
        printf("The modulas of %g is %g",a,a);
    }
}