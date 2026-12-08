#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int temp =0;
    while (a>b||b>c||a>c)
    {
        if (a>b)
    {
        temp=a;
        a =b ;
        b=temp;
    }
    if (b>c)
    {
        temp=b;
        b =c ;
        c=temp;
        
    }    }
    printf("%d %d %d",a,b,c);
}