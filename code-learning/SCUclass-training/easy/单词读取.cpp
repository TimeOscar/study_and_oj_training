#include <stdio.h>
#include <string.h>
char word[30000][51] = {0};//二维字符数组的理解
int wlodcount[30000], n = 0;

void arrange(int n)
{
    for (int i = 1; i < n; i++)
    { // 从后往前比较
        char temp[30];
        int tempCount = wlodcount[i];

        strcpy(temp, word[i]);

        int j = i - 1;

        while (j >= 0 && strcmp(word[j], temp) > 0)
        {
            strcpy(word[j + 1], word[j]);
            wlodcount[j + 1] = wlodcount[j];
            j--; // 从后往前插入排序
        }

        strcpy(word[j + 1], temp);
        wlodcount[j + 1] = tempCount;
    }
}

int main()
{
    char temp[30] = {0};
    while (scanf("%50s", temp) == 1)
    {
        int sit;
        for (int i = 0;; i++)
        {

            sit = strcmp(word[i], temp); 

            if (word[i][0] == '\0')
            {
                strcpy(word[i], temp);
                wlodcount[i] = 1;
                n++;
                break;
            }
            else if (sit == 0)
            {
                wlodcount[i]++;
                break;
            }
        }

    } // 输入和处理
    arrange(n); // 这是对所有数的处理

    for (int o = 0; o < n; o++)
    {
        printf("%s %d\n", word[o], wlodcount[o]); // 错误：漏掉下标o
    } // 输出

    return 0;
}

//这个题主要注意的是下标的使用（不要漏掉），还有数组排序的算法一定要熟悉
