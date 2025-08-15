#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter a number: ");
    scanf("%d",&a);
    printf("Enter another number: ");
    scanf("%d",&b);
    c=a >> b;                                                
    printf("The result of right shift operation is %d",c);
}
                                    
        /* basically a>>b means, right shift a to b times
        suppose a=10 and b=1, the binary form of 10 is 1010, assuming a 8 bit computer , 10 will be stored in computer as 00001010
        now 10>>1 means popping out the first value from right of 00001010. it becomes _0000101 the empty space will bw fillwed by 0 
         the updated number will be 00000101 = 5 . similarly 10 << 2 = 00000010=2 . Thus, we can conclude that a >> b = a / 2b 
         (b not equal to 0 and only interger value is the answer )*/