#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a number: ");
    scanf("%d",&a);
    printf("Enter another number: ");
    scanf("%d",&b);
    c=a | b;                                                  /* Bitwise operators work on the binary values of operands
                                                                suppose user inputs the value 4 and 5 . ie 100 and 101
                                                                 the OR operation will execute as 100 | 101 = 101 = 5 */
    printf("The result of OR operation is %d",c);
}