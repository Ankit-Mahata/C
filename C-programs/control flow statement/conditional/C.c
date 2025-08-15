#include<stdio.h>
int main(){
    char str[30];
    printf("Enter your name : ");
    scanf("%[0-9 A-Z a-z]", str);
    printf("Your name is %s", str);
} 
      /* %[^\n] can accept anything except new line*/