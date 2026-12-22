// long abegin=0;
// int count=0,tempcount =0;
// int gcd(int n,int a){
//     if (n%a==0)
//     {
//         return a;
//     }
    
//     int temp =a;
//     a=n%a;
//     n=temp;
//     gcd(n,a);
// }


// int main(){
//     long n=0;
//     do
//     {
//         scanf("%ld %ld",&abegin,&n);

//         if (abegin==0&&n==0)
//         {
//             return 0;
//         }
        
//     } while (1);
    
//     return 0;
// }
#include <stdio.h>

/* 扩展欧几里得：求 gcd(a, b)，同时求出 x、y 使得 a*x + b*y = gcd(a, b) */
void exgcd( long a,  long b,  long *x,  long *y)
{
    /* 出口：b 为 0 时，gcd 就是 a。此时 a*1 + 0*0 = a 成立，所以 x=1, y=0 */
    if (b == 0)
    {
        *x = 1;
        *y = 0;
        return ;
    }

    /* 递归一层，相当于辗转相除再走一步。下一层解决的是 b*x1 + (a%b)*y1 = g */
    long x1, y1;//下一层的x
    exgcd(b, a % b, &x1, &y1);

    /* 回代：这就是你手推时做的“替换”。
       把 a%b 换成 a - (a/b)*b，整理后得到：
           a*y1 + b*(x1 - (a/b)*y1) = g
       对照 a*x + b*y = g，读出本层的 x 和 y */
    *x = y1;
    *y = x1 - (a / b) * y1;

    return ;
}

int main()
{
    long long a, n;
    while (scanf("%ld %ld", &a, &n) == 2)
    {
        if (a == 0 && n == 0)
        {
            break;
        }
         long x, y;
        exgcd(a, n, &x, &y);

        /* x 可能是负数或太大，化成 0 ~ n-1 之间的最小正整数 */
        x = ((x % n) + n) % n;
        printf("%lld\n", x);
    }
    return 0;
}
//12.15重写 数学计算没有理解

//不是写递归，是观察题目进行模拟
//找到系数变化规律：
//描述实现过程来表示出来
//u=v；v=u-v*q；用数组存储每一次uv
