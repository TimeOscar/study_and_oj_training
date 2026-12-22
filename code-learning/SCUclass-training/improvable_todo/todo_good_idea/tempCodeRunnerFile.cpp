#include <string>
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
        for (int j = i; j < n; j++)
        {
            if (atoi(stu[j].score) < atoi(stu[j+1].score))
            {
                tmp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = tmp;
            }
        }
    } // 排序
    for (int i = 0; i < n; i++)
    {
        if (strstr(stu[i].name,temp)!=NULL||strstr(stu[i].num,temp)!=NULL||strcmp(stu[i].score,temp)==0)
        {   int rank=i;
            for (int j = i; j < n; )
            {   
                if (atoi(stu[j].score) == atoi(stu[j].score)){
                    rank--;
                    j--;
                }else{break;}
            }
            
        printf("%s %s %s %d\n", stu[i].name, stu[i].num, stu[i].score, rank);
        }
        
    }
    

    return 0;
}
//strstr函数的使用