#include<stdio.h>
int main(){
    double a;
    scanf("%d",&a );
    int money =0;
    if (a<=150)
    {
        money = a*0.4463;
    }
    if (a>150&&a<=400)
    {
        money = 150*0.4463+(a-150)*0.4663;
    }
    if (a>400)
    {
        money = 150*0.4463+150*0.4663+(a-300)*0.5663;
    }
    printf("%lf",money);
    
    
    return 0;
}