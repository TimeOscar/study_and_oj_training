#include<stdio.h>
int main(){
    long long  res[55]={0};
    int n;
    scanf("%d",&n);
    long long count=1 ;
    for (int i = 1; i <= n; i++)
    {
        count *=i;
        res[i]=count;
    }
    long long result=0;
    for (int i = 1; i <=n; i++)
    {
        result +=res[i];
    }
    printf("%d",result);
    return 0;
}

//高精度才能写