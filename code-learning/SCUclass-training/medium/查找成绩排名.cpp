#include <stdlib.h>
#include <string.h>
#include <stdio.h>
struct student
{
    char name[15];
    char num[20];
    char score[5];
} stu[15];
struct student tmp;

int main()
{
    char temp[20];
    int n;
    scanf("%d %s", &n, temp);
    for (int i = 0; i < n; i++)
    {
        scanf("%s %s %s", stu[i].name, stu[i].num, stu[i].score);
    }
    for (int i = 0; i < n; i++)
    {   
        if (strstr(stu[i].name, temp) != NULL || strstr(stu[i].num, temp) != NULL || strcmp(stu[i].score, temp) == 0)
        {
            
            
                if (strcmp(stu[i].score, "n/a") == 0)
                {
                    printf("%s %s %s %s\n", stu[i].name, stu[i].num, stu[i].score, stu[i].score);
                }else{
                    int rank = 0;
                    for (int j = 0; j < n; j++)
                    {
                        if (atoi(stu[j].score) > atoi(stu[i].score))
                        {
                            rank++;
                        }
                    }
                    
                    printf("%s %s %s %d\n", stu[i].name, stu[i].num, stu[i].score, rank+1);

                }
        }
    }
    return 0;
}
// strstr函数的使用
// 排序的必要性？