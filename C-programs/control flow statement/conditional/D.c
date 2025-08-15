// To check odd and even number

#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d",&a);
    if(a<=0){                                              /* it could be done in easier way without nesting but 
                                                             what if user input number less than or equal to 0 */
        printf("Please enter a Natural number : ");
        scanf("%d",&a);
        if(a%2==0){
            printf("%d is an even number",a);

        }
        else{
            printf("%d is an odd number",a);
        }
    }
    else{
        if(a%2==0){
            printf("%d is an even number",a);
        }
        else{
            printf("%d is an odd number",a);
        }

    }
}