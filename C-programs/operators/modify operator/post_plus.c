#include<stdio.h>
int main(){
    int a,b;
    printf("input a number: ");
    scanf("%d",&a);
    b=a++;
    printf("the given value is first assigned to give %d and then increased to give %d",b,a);
}