// To find multiplication of a number

#include<stdio.h>
int main(){
    int a=1,b,c;
    printf("Enter a number : ");
    scanf("%d",&b);
    for(a=1;a<=10;a++){
        c=b*a;
    printf("%d * %d = %d\n",b,a,c);
}

}