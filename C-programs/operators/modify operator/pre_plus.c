#include<stdio.h>
int main(){
    int a,b;
    printf("Input a number: ");
    scanf("%d",&a);
    b=++a;
    printf("The given value is first increased to %d and then assigned to give %d",a,b);
}