#include <stdio.h>

// int n, count, tempcount, pos[11];
// void digui(int i, int current)
// {
//     if ( current > n || current < 0)
//     {
//         return ;
//     }

//     if (pos[i] != 0 )
//     {
//         if (pos[i]-current<=1&&pos[i]-current>=-1)
//         {   
//             count+=tempcount+1;
//             return ;
            
//         }
//         return ;
//     }
//     tempcount++;
//     i++;

//     digui(i,current);
//     digui(i,current+1);
//     digui(i,current-1);

// }
// int main()
// {
//     scanf("%d", &n);
//     while (n != 0)
//     {
//         count = 0;
//         for (int i = 0; i < n; i++)
//         {
//             scanf("%d", &pos[i]);
//         }
//         for (int i = 0; i < n; i++)
//         {
//             if (pos[i] == 0)
//             {tempcount=0;
//                 digui(i, pos[i-1]);
//                 while (pos[i] != 0)
//                 {
//                     i++;
//                 }
//             }
//             if (pos[i+1]-pos[i]<=1&&pos[i+1]-pos[i]>=-1)
//             {
//                 i++;
//             }else{printf("0");return 0;}
//         }
//     }
//     scanf("%d", &n);
//     return 0;
//}


//我的想法：模拟走路，判断分支（只看0部分）
//ai的提升思路：判断走完/走不完，走完+1；代码简化，不易错，好想
//对啊明明很好想的我为什么做不出来呢？洛谷题刷少了
//今天干完数组+重新写作业2个

int n, count, pos[11];
int col[11];                      /* 改动3：记录每列放哪一行 */

void digui(int c)                 //处理第 c 列 
{
    if (c == n)                   /* 放完所有列，一种方案 */
    {
        count++;
        return;
    }
    if (pos[c] != 0)              /* 固定列 */
    {
        if (c == 0 || (pos[c] - col[c-1] >= -1 && pos[c] - col[c-1] <= 1))
        {
            col[c] = pos[c];
            digui(c + 1);
        }
        return;
    }
    for (int r = 1; r <= n; r++)  /* 空列：枚举每一行 */
    {
        if (c == 0 || (r - col[c-1] >= -1 && r - col[c-1] <= 1))
        {
            col[c] = r;
            digui(c + 1);
        }
    }
}

int main()
{
    scanf("%d", &n);
    while (n != 0)
    {
        count = 0;
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &pos[i]);
        }
        digui(0);                
        printf("%d\n", count);
        scanf("%d", &n);
    }
    return 0;
}

//col不用回溯：只读取父层
//dfs函数；(动态规划：记忆化)O(3^n)-->O(n^2)
//从后往前相加？避免重复计算