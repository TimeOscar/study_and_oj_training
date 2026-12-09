#include<stdio.h>
int main(){
    int n,count=0;
    scanf("%d",&n);
    for (int K = 1; K*364*3<=n; K++)
    {
        for (int X = 0; X*364+K*364*3<=n &&X<=100; X++)
        {
            if (X*364+K*364*3==n)
            {
                printf("%d\n%d",X,K);
                return 0;
            }
        }        
    }
    
    return 0;
}
//解2元1次方程