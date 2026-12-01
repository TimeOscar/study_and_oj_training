#include <stdio.h>
#include <string.h>
#include <ctype.h>
// 审题重大失误，不能一边输入一边输出
int main()
{
    int iswold = 1; // 状态机（is单词）
    int len;
    char word[20] = {0};
    char c;
    int i = 0;
    while ((c = getchar()) != EOF)
    {
        if (isalpha(c))
        {
            word[i] = c;
            i++;
        }
        if (isspace(c))
        {
            for (int j = i - 1; j >= 0; j--)
            {
                putchar(word[j]);
            }
            i = 0;
            printf(" ");
        }
        if (ispunct(c))
        {
            for (int j = i - 1; j >= 0; j--)
            {
                putchar(word[j]);
            }
            i = 0;
            printf("%c", c);
        }
    }
}

// 逐字符读取才能成功
//新使用 ctype.h和is相关判定
//‘/0’的输出不在终端里面但是仍然可以使用