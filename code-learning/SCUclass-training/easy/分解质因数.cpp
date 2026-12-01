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

        /*
        题意推测：读入若干个整数，逐个输出它的质因数分解，因子之间用 * 连接。
        核心思路：先用埃氏筛预处理质数，再依次试除；每除出一个质因子，就把原数缩小并记录该因子。
        例如 12 -> 2*2*3。循环不变量是“已输出因子的乘积 × sourcenumber = 原数”。

        反思：
        1. 筛法把 0 和 1 也标成了质数，后面从 prime[2] 开始只是碰巧跳过它们；应显式标记为非质数，并从 prime[0] 遍历。
        2. 质数表只覆盖 10000 以内，而且没有处理试除后的剩余因子；若题目范围更大，可能漏掉因子。需按数据范围确定筛选上限，并在结束后输出大于 1 的剩余数。
        3. 若输入允许 0，当前 while 会一直除以质数而无法结束；输入 1 则会输出空行。先确认题目范围并处理边界。
        4. 更清晰的试除方式是：当 p * p <= 当前剩余数时，反复除尽 p；循环结束后若剩余数大于 1，它本身就是最后一个质因子。
        */
        printf("\n");

    }
    
}