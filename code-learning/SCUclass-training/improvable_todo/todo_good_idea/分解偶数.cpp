#include<stdio.h>
#include<math.h>
int not_prime[100000005]={0};
int prime[1000000]={0};
int main(){
    int n;
    scanf("%d",&n);
    if (n%2!=0||n<=6)
    {
        printf("ERROR");
        return 0;
    }
    
    for (int i = 2; i < sqrt(n)+1; i++)
    {int temp=i*2;
        while (temp<=n)
        {
            not_prime[temp]=1;
            temp+=i;
        }
    }
    int pos=0;
    for (int i = 2; i < n; i++)
    {
        if (not_prime[i]==0)
        {
            prime[pos]=i;
            pos++;
        }
    }
    int state=1;
    for (int i = 0; i < pos+1; i++)
    {
        if (not_prime[n-prime[i]]==0)
        {   
            if (prime[i]<=n-prime[i])
            {
                printf("%d %d\n",prime[i],n-prime[i]);state=0;      
            }
        }        
    }    
}

//素数筛+边界判断