#include<stdlib.h>
#include<string.h>
#include<stdio.h>
struct student
{
    int score;
    char name[10];
    char id[20];   
};
struct student stu[100],tmp;

int main(){
    int n;scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {char temp[20];
        scanf("%s %s %s",stu[i].name,stu[i].id,temp);//判断n/a
        if (strcmp(temp,"n/a")!=0)
        {
            stu[i].score=atoi(temp);
        }else{
            stu[i].score=-1;
        }
        
    }
    int big=-1,small=101;
    for (int i = 0; i < n; i++)
    {
        if (stu[i].score>big)
        {
            big=stu[i].score;
        }
        if (stu[i].score<small&&stu[i].score!=-1)
        {
            small=stu[i].score;
        }
    }
    int first,second,state1=0,state2=0;
    for (int i = 0; i < n; i++)
    {
        if (stu[i].score==big)
        {
            if (state1==0)
            {
                first=i;
                state1=1;
            }
            if (strcmp(stu[i].name,stu[first].name)<0)
            {
                first=i;
            }
        }
        if (stu[i].score==small)
        {
            if (state2==0)
            {
                second=i;
                state2=1;
            }
            if (strcmp(stu[i].name,stu[second].name)>0)
            {
                second=i;
            }
        }
    }
    printf("%s %s\n%s %s",stu[first].name,stu[first].id,stu[second].name,stu[second].id);
    
    
    return 0;
}