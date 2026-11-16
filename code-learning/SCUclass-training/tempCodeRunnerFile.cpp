#include<string.h>
#include<stdio.h>
#include<stdbool.h>
bool is_prime[10000] ;
int step = 0 ;
int prime[10000]={0};
void odd() {//这里？
    for (int i = 0; i < 10000; i++)
    {
        is_prime[i] = 1;
    }
    
    
    for (int i = 2; i*i < 10000; i++)
    {
        for (int  j = i*i; j < 10000; j += i )//j = i*i更·优化，前面已经筛过了
        {
            is_prime[j] = 0;
        }
    }

    for (int i = 0; i < 10000; i++)
    {
        if (is_prime[i] == 1)
        {
            prime[step++] = i ;
            
        }
        
    }
    
}//获得10000以内的质数。
    


int main(){
    odd();
    int number;
    scanf("%d",&number);
    for (int i = 0; i < number; i++)
    {
        int sourcenumber;
        scanf("%d",&sourcenumber);
        //输入
        for (int  i = 2; i <step ; i++)//这里我进行了2个微调，使得避免%0操作和*1重复输出，太棒了我没有用ai
        {
            while ((sourcenumber%prime[i]) == 0 && (sourcenumber != prime[i]))//发生了除0操作！！！
            //while 的循环条件搞混了www
        //当可以被整除时候,且不是最后一位
            {
                sourcenumber = sourcenumber / prime[i];
                printf("%d*",prime[i]);
                //在prime = 1的时候会一直进行
            }
            if (sourcenumber == prime[i])
            {
                printf("%d",prime[i]);
                break;
                //结束输出
            }
            
            
        }
        printf("\n");

    }
    
}