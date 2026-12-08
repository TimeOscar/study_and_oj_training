#include<stdio.h>
int main(){
    int n =0;
    scanf("%d",&n );
    int p1 =0,p2=0;
    if (n%2==0)
    {
        p1=1;
    }
    
    if (n>4 && n<=12)
    {
        p2=1;
    }
    if (p1==1&&p2==1)
    {
        printf("1 ");
    }else{printf("0 ");}
    if (p1==1||p2==1)
    {
        printf("1 ");
    }else{printf("0 ");}
    if ((p1^p2)==1)
    {
        printf("1 ");
    }else{printf("0 ");}
    if (p1==0&&p2==0)
    {
        printf("1 ");
    }else{printf("0 ");}
    return 0;
}