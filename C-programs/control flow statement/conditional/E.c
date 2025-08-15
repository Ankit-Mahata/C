// To find modulas of a number

#include<stdio.h>
int main(){
    float a,b; /* float data type also can accept integer values but it automatically convert 
               integer value in floating form by adding zeros after decimal*/
   printf("Enter a number : ");
   scanf("%f",&a);
   
   if(a<0)  // to check whether the number is negative or not , if negative then 
   {
       if(a*-1 - (int)a*-1 != 0) // to check whether it is integer negative or floating negative
       /* (int)a is to take only integer part of a ,now if a is decimal negative then given condition cannot be equal to zero
        suppose a = -3.2 then [-3.2*(-1) - 3*(-1)]=0.2 which != 0 , for integer negative we will do it in next case*/
       {
          b=a*-1;  // to convert negative floating number into positive floating number
          printf("The modulas of %g is %g",a,b);  // %g is to emiminate unnecessary zeros after decimal
         }
         else{  // now it is confirmed that the number is negative integer so we dont need to give condition 
            b=a*-1; 
            printf("The modulas of %d is %d",(int)a,(int)b); /* since a and b variable are of float type , the number will still have unnecessary 
                                 zeros after integer value so to show only inteher value we used (int)a and (int)b*/
        
         }
    }
    else{ // in this step it is confirmed that the number is positive
        // still the number can be integer or floating
        if(a-(int)a != 0) //to check whether it is integer or floating, if this condition is true then it is floating
        {
            b=a;
            printf("The modulas of %g is %g",a,b);

        }
        else{ // in this step it is confirmed that the number is positive integer
            b=a;
            printf("The modulas of %d is %d",(int)a,(int)b); // to show only integer value we used (int)a and (int)b

        }

    }

}