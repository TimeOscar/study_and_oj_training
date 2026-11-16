#include <stdio.h>
#include <math.h>
int judge(int n)
{
    for (int i = 0; i < n; i++)
    {
        int statue = 0;
        int x;
        scanf("%d", &x);
        if (x <= 1)
        {
            return 1;
        }
        // 单独排除小于等于 1 的数
        if (x >= 4)
        {
            for (int j = 2; j <= x / j; j++)
            {
                if (x % j == 0)
                {
                    return 1;
                }
            }
        } // 试除法
        
    }
    return 0;
}
int main()
{
    int n;
    scanf("%d", &n); // 有n组数据
    int statue = 0;
    statue = judge(n);
    if (statue == 1)
    {
        printf("no\n");
    }
    else
    {
        printf("yes\n");
    }
}

// 使用标记变量的思想