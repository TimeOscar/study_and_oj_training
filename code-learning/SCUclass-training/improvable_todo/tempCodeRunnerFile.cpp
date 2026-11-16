#include <stdio.h>
#include <string.h>
char word[30000][30] = {0};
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
    while (scanf("%29s", temp) == 1)
    {
        int sit;
        for (int i = 0;; i++)
        {

            sit = strcmp(word[i], temp); // 排序

            if (word[i][0] == '\0')
            {
                strcpy(word[i], temp);
                wlodcount[i ] = 1;
                n++;
                break;
            }
            else if (sit == 0)
            {
                wlodcount[i]++;
                break;
            }
            else
            {
                arrange(n);
            }
        }

    } // 输入和处理

    for (int o = 0;o < n; o++)
    {
        printf("%s %d\n", word, wlodcount);
    } // 输出

    return 0;
}