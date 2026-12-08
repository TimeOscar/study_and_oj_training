#include<stdio.h>
int main(){
    int n,k;
    scanf("%d %d",&n ,&k);
    int a[100005]={0};
    for (int i = 1; i <= n; i++)
    {
        if (i%k==0)
        {
            a[i]=1;
        }
    }double acount=0,bcount=0,atotal=0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i]==1)
        {atotal++;
            acount+=i;
        }else{
            bcount+=i;
        }
        
    }
    printf("%.1f %.1f",acount/atotal,bcount/(n-atotal));
    return 0;
}