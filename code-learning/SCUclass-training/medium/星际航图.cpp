#include <stdio.h>
int main()
{
    int r, c, a[20][20]={0};
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]); // 从0开始到r-1输入数组
        }
    }
    int m, d;
    scanf("%d %d", &m, &d);
    int mir[20][20]={0};
    if (m == 1)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                mir[i][c - 1 - j] = a[i][j];
            }
        }
    }
    if (m == 2)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                mir[r - 1 - i][j] = a[i][j];
            }
        }
    }
    if (m == 0)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                mir[i][j] = a[i][j];
            }
        }
    }//翻转处理完成
    //旋转输出
    if (d==0)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                printf("%-4d",mir[i][j]);
            }
            printf("\n");
        }
    }
    if (d==1)
    {
        for (int i = c-1; i>=0; i--)
        {
            for (int j = 0; j<r; j++)
            {
                printf("%-4d",mir[j][i]);
            }
            printf("\n");
        }
    }if (d==2)
    {
        for (int i = 0; i<c; i++)
        {
            for (int j = r-1; j>=0; j--)
            {
                printf("%-4d",mir[j][i]);
            }
            printf("\n");
        }
    }
    return 0;
}