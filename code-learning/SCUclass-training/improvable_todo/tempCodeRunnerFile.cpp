#include <stdio.h>
#include <ctype.h>
#include <string.h>
// 读取语句的函数
int main()
{
    char words[1000][30];
    int wc[1000] = {0}, count = 0;
    char line[1000];
    while (fgets(line, 1000, stdin) != NULL)
    {
        char word[30];
        int stage = 1;
        int i = 0, step = 0;
        for (; line[i] != '\0';)
        {   if (isalpha(line[i]))
        {
            if (isupper(line[i]))
            {
                word[step++] = line[i] - 'A' + 'a';
            }
            else
            {
                word[step++] = line[i];
            }    
        }
            if (isalpha(line[i])) // 我没有把判定和输出拆开，卡了
            {
                if (stage == 1)
                {
                    i++;
                }
                else // 进入单词
                {
                    i++;
                    stage = 1;
                }
            }
            else
            { // 非单词
                if (stage == 0)
                {
                    i++;
                }
                else
                {                     // end of word
                    word[step] = '\0'; // 不用清空word数组的原因
                    int j = 0;
                    for (; j < count; j++)
                    {
                        if (strcmp(words[j], word) == 0)
                        {
                            wc[j] += 1;
                            break;
                        }
                    }
                    if (j >= count)
                    {
                        strcpy(words[j], word);
                        wc[j] = 1;
                        count++;
                    }
                    stage = 0;
                    step = 0;
                    i++;
                }
            }
        }
    } // 存入完成

    for (int i = 0; i < count; i++)
    {
        char temp[30];
        int tc = wc[i];
        strcpy(temp, words[i]);
        int j = i - 1;
        while (j>0&&strcmp(temp, words[j]) > 0)
        {
            strcpy(words[j + 1], words[j]);
            wc[j + 1] = wc[j];
            j--;
        }
        strcpy(words[j], temp);
        wc[j] = tc;//之前这里越界了
    }
    printf("%s %d", words[0], wc[0]);
    return 0;
}