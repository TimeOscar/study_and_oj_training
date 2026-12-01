#include <stdio.h>
#include <string.h>
char a[505], b[505];
int mystrstr(char a[505], char b[505])
{
    int len_a = strlen(a);
    int len_b = strlen(b);
    int cd = 0; // 状态机
    int i = 0;
    // for (; i < len_a - len_b; i++)//不应该有等号
    // {
    //     if (a[i] == b[0])
    //     {
    //         int h = i;
    //         cd = 1;
    //         for (int j = 0; j < len_b - 1;)//WRONG：B的长度在参数调试的时候看出来了
    //         {
    //             if (a[h] == b[j]) // 小比较
    //             {
    //                 h++;
    //                 j++; // 下次比较下一个
    //                 cd = 1;
    //             }
    //             else
    //             {
    //                 cd = 0;
    //                 break;
    //             }
    //         } // 匹配上首相开始比较
    //         if (cd == 1)
    //         {
    //             return i;
    //         }
    //     } // a里面每一项比较
    // }
    // if (len_a < len_b || cd == 0) // 超长或者未匹配
    // {
    //     return -1;
    // }


    for (int i = 0; i < len_a-len_b; i++)
    {
        int j = 0; 
        for (; j < len_b; j++)
        {
            if (a[i+j]!= b[j ])
            {
                break;
            }
            if (j=len_b)
            {
                return i ;
            }
            
        }
        
    }
    return -1;
}
int main()
{
    fgets(a, 505, stdin);
    fgets(b, 505, stdin);
    printf("%d", mystrstr(a, b));
    return 0;
}


// 标准库 strstr 的具体算法依赖实现，不一定使用滚动哈希。

/*
复盘：
1. 这是朴素子串匹配：依次枚举主串中的起点，再逐字符比较，最坏时间复杂度为 O(len_a * len_b)。
2. 起点范围应包含 len_a - len_b，所以循环条件应为 i <= len_a - len_b；最后一个合法位置也可能匹配。
   若模式串比主串长，应直接返回 -1。空模式串如何处理则要按题目要求约定。
3. 内层循环结束后，若 j == len_b，才表示所有字符都匹配；不要在循环中写 if (j = len_b)。
   单等号是赋值，会把 j 改成 len_b，并使条件为真；本代码因此在首个字符相等时就可能误报。
4. fgets 会保留读到的换行符。若题目输入的是一行字符串，比较前应按需去掉末尾的 '\n'，
   否则换行符也会参与长度和匹配。还要留意输入行是否可能包含空格。
5. 调试时用能区分错误的用例：模式串在主串末尾、只匹配了前缀但后续字符不等、
   模式串比主串长，以及输入行末尾带换行。分别检查边界、完整匹配和输入处理。
*/