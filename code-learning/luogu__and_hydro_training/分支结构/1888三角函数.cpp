#include <stdio.h>
int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int temp = 0;
    while (a > b || b > c || a > c)
    {
        if (a > b)
        {
            temp = a;
            a = b;
            b = temp;
        }
        if (b > c)
        {
            temp = b;
            b = c;
            c = temp;
        }
    }
    int temp1=c,temp2=a,res=0;
    while (temp2!=0)
    {int tt;
    tt=temp2;
    temp2=temp1%temp2 ;   
    temp1 =tt;
    }

    printf("%d/%d",a/temp1,c/temp1);
}