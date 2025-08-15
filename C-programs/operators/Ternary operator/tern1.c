// Ternary operator taakes three operands
// Syntax: condition ? expression1 : expression2
// If condition is true, expression1 is evaluated, otherwise expression2 is evaluated
// Ternary operator is used as an alternative to if-else statement
// Ternary operator is also called as conditional operator

#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter two numbers\n");
    scanf("%d%d",&a,&b);
    c=a>b ? a : b;
    printf("Largest number is %d\n",c);
}