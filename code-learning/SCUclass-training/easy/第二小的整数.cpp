#include <stdio.h>

int main()
{
    int number;
    scanf("%d", &number);
    for (int i = 0; i < number; i++)
    {
        int n = 0;
        scanf("%d", &n);
        int a, b = 0, temp, out = 101;
        scanf("%d", &a); // 输入第一个数
        scanf("%d", &b);
        for (int j = 0; j < n - 2; j++) // 循环输入加比较
        {
            scanf("%d", &temp);
            if (a >= temp)
            {
                a = temp;
            }
            if (a < b)
            {
                int tle;
                tle = a;
                a = b;
                b = tle;
            } // 交换让a大
            if (a == b)
            {
                if (temp < out && temp > a)
                {
                    out = temp;
                }

            } // a=b 存第三者
        }
        if (a > b)
        {
            printf("%d\n", a);
        }
        else if (a == b && temp > a&& out <101)
        {
            printf("%d\n", out);
        }
        else
        {
            printf("ERROR\n");
        }
    }
}


//给自己一个提醒，错误太多的，写题太久的就不要去管他了。