#include<stdio.h>
int main(){
    int spend[15];
    int  hand=0,insert=0;
    for (int i = 0; i < 12; i++)
    {  
        scanf("%d",&spend[i]);
    }
    for (int i = 0; i < 12; i++)
    {   hand+=300;//拿到钱
        hand-=spend[i];
        if (hand<0)
        {
            printf("-%d",i+1);
            return 0;
        }
        insert+=hand/100;
        hand %=100;
    }
    printf("%d",hand +insert*10*12);
    
    return 0;
}