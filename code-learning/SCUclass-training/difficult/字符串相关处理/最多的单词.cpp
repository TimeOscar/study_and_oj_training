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
    int tpc = 0;char output[30];
    for (int i = 0; i < count; i++)
    {
        if (wc[i]>tpc)
        {       
            strcpy(output, words[i]);
            tpc=wc[i];
        }
        if (wc[i] == tpc)
        {
            if (strcmp(output,words[i])<0)
            {
                strcpy(output, words[i]);
                tpc=wc[i];   
            }
            
        }
    }
    printf("%s %d", output, tpc);
    return 0;
}

/*这个题先是没有理解二维数组是如何存入单词的
然后是没有搞懂排序是否是必须做的内容
最后是没有搞清楚输入和输出的处理方式，杂糅在一起了*/