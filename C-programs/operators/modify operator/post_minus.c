#include<stdio.h>
int main(){
    int a,b;
    printf("Input a number: ");
    scanf("%d",&a);
    b=a--;
    printf("The given value is first assigned to give %d and then decreased to give %d",b,a);
}