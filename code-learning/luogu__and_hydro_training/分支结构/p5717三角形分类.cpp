#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    while (a>b||b>c||a>c)
    {int temp;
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
    if (a+b<=c)
    {
        printf("Not triangle");
        return 0;
    }
    
    //直角
    if (a*a+b*b==c*c)
    {
        printf("Right triangle\n");
    }
    //锐角
    if (a*a+b*b<c*c)
    {
        printf("Acute triangle\n");
    }
    //钝角
    if (a*a+b*b>c*c)
    {
        printf("Obtuse triangle\n");
    }
    //等腰
    if (a==b||b==c)
    {
        printf("Isosceles triangle\n");
    }
    if (a==b&&b==c)
    {
        printf("Equilateral triangle\n");
    }
    
    
    return 0;
}