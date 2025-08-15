// To check if a character is vowel or consonant

#include<stdio.h>
int main(){
    char x;
    printf("Enter an alphabet : ");
    scanf("%c",&x);
    switch(x){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        printf("%c is a Vowel",x);
        break;
        default:printf("%c is a Consonant",x);
    }

}