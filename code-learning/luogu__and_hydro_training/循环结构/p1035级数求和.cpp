#include<stdio.h>
int main(){
    int n ,count=0;
    double s=0;
    scanf("%d",&n);
    for (int i = 1; ; i++)
    {
        s +=1.0/i;
        count++;
        if (s>n)
        {
            break;
        }
    }
    printf("%d",count);

    
    return 0;
}