#include<stdio.h>
int is_huiwen(int i){
    int rev=0,t=i;
    while (t>0)
    {
        rev=rev*10+t%10;
        t/=10;
    }//重要！数字反转模板
    if (rev==i)
    {
        return 1;
    }else{ 
        return 0;
}

}
int not_prime[100000000];

int main(){
        
    int butt ,top;
    scanf("%d %d",&butt,&top );
    if (top>=10000000)
    {
        top =10000000;
    }
    
    for (int i = 2; i < 3300; i++)
    {int temp=i*2;
        while (temp<=top)
        {
            not_prime[temp]=1;
            temp+=i;
        }
    }//素数筛
    for (int i = butt; i <=top; i++)
    {
        if (not_prime[i]==0)
        {
            if (is_huiwen(i)==1)
            {
                printf("%d\n",i);
            }
            
        }
        
    }
    
    
    
    return 0;
}

//使用数字反转找回文数，全局数组防止爆栈，使用输入数据范围减少时间