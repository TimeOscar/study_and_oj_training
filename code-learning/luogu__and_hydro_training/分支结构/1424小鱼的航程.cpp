#include<stdio.h>
int main(){
    int x, n,week=0;
    scanf("%d %d",&x,&n);
    if (n>6)
    {
     week=(n-n%7)/7;   
    }
    int count =0;
    for (int i = 0; i < n%7; i++)
    {   
        if (x==8)
        {
            x=1;
        }        
        if (x<=5)
        {
            count+=250;
        }
        x++;
    }
    count =count+week*1250;
    printf("%d",count);
    return 0;
}