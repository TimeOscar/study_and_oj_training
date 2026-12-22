#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
    long long a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    long long temp =0;
    while (a>b||b>c)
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
        
    }
    }
    if (a*a+b*b==c*c)
    {
        printf("Yes\n");
    }else{
        printf("No");
    } 
   
    }
    
    }