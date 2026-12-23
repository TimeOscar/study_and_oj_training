#include<stdio.h>
int main(){
    long n;
    scanf("%ld",&n);
    int max=0;
    while (n>0)
    {int temp;
        temp=n%10;
        if (temp>max)
        {
            max=temp;
        }
        n/=10;
    }
    printf("%d",max);
    return 0;
}