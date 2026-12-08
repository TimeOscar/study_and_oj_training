#include<stdio.h>
int main(){
    int a[3][3]={0},all;
    scanf("%d",&all);int posi=0, money=0;
    for (int i = 0; i < 3; i++)
    {   int temp;
        scanf("%d %d",a[i][0],a[i][1]);
        if ((all%a[i][0])==0)
        {
            temp = (all/a[i][0])*a[i][1];
        }else{
            temp = (all/a[i][0]+1)*a[i][1];
        }
        
        if (temp>=money)
        {
            money =temp;
            posi = i;
        }
    }
    printf("%d",money);
    
    return 0;
}