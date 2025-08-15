#include<stdio.h>
int main(){
    int a,b;
    printf("Enter a number: ");
    scanf("%d",&a);
    b=~a;
    printf("The result of NOT operation is %d",b);

}                  
        /* bitwise not gives the 1's complement of a number
           suppose a 8 bit compiter and lets say user inputs 5 (00000101)
           now Bitwise not gives 1's complement ie 11111010 , since the first bit is 1 ,that indicates the number is negative
           and in computer -ve numbers are stored in 2's complement. now for 11111010 compiler thinks its is stored in 2's complement
           (being first bit 1 ). it again takes 2's complemnt to identify the number which is 00000110=6    so 6 will be printed
           in this way we can say that ~a = -(a+1)   */