#include<stdio.h>
int main(){
    printf("it will run anyhow. ");

    if(2+3==5){
        printf("not sure. ");
    }
    printf("End");
}
          // first and last printf will execute anyhow because it is not a part of conditional statement. 
          // The effect of "if" is only inside secondary curly bracket "{}""