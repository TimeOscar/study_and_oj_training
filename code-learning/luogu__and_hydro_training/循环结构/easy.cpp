#include<stdio.h>
int main(){
    int n ,count=0;
    scanf("%d",&n);
    for (int i = 0; n>=1; i++)
    {
        n=n/2;
        count++;
    }
    printf("%d",count-1);

    
    return 0;
}