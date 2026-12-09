#include<stdio.h>
int main(){
    double s;
    scanf("%lf",&s);
    int count =1;
    double mile = 2 ,begin =2;
    while (mile<s)
    {
        count++;
        begin*=0.98;
        mile+=begin;
    }
    printf("%d",count);  
    return 0;
}
//对于左值的连续改变：mile+=begin*0.98只改变mile，不改变begin