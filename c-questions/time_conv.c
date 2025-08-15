// to convert seconds into hours , minute and seconds
#include<stdio.h>
int main ()
{
    int time,hr,min,sec;
    printf("Enter seconds : ");
    scanf("%d",&time);
    if(sec>3600)
    {
         hr=time/3600;
         min=time%3600;
         min=min/60;
         sec=time%60;
         printf("%d seconds =%d hr %d min %d sec",time,hr,min,sec);       
    }
    else if(time<3600 && time>60)
    {
        min=time/60;
        sec=time%60;
        printf("%d seconds = %d min %d sec",time,min,sec);
    }
    else
    {
        printf("%d seconds = %d sec",time,time);
    }
}
