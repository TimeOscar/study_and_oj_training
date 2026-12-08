#include<stdio.h>
int n,count=0;
void up(int a){
    if(a==n){
        count++;
        return;
    }
    up(a+1);
if(n-a>=2){
    up(a+2);}
}

int main (){
    scanf("%d",&n);
    up(0);
    printf("%d",count);
    return 0;
}
//超时