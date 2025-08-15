#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a number: ");
    scanf("%d",&a);
    printf("Enter another number: ");
    scanf("%d",&b);
    c=a ^ b;
    printf("The reuslt of XOR operation is %d",c);
    }  
                                                             /* 0 ^ 0 = 0 
                                                                1 ^ 1 = 1 
                                                                0 ^ 1 = 1
                                                                1 ^ 0 = 1 */