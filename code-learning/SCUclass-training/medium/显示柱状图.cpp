#include<stdio.h>
int main(){
    int num[25];
    char c[25];
    int n;
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d%c",&num[i],&c[i]);
    }
    int small=num[0],big=num[0];
    for (int i = 0; i < n; i++)
    {
        if (small>num[i])
        {
            small=num[i];
        }
        if (big<num[i])
        {
            big =num[i];
        }        
    }
    for (int i = big; i >0; i--)//正数
    {//行
        for (int j = 0; j < n; j++)
        {//列
            if (num[j]>=i)
            {
                if (c[j] == ' '||c[j]=='\n')
                {
                    printf("+ ");
                }else{
                    printf("%c ",c[j]);
                }
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    for (int j = 0; j < n*2-1; j++)
    {
        printf("-");
    }
    printf("\n");
    if (small<0){
    for (int i = 0; i >small; i--)//负数
    {//行
        for (int j = 0; j < n; j++)
        {//列
            if (num[j]<i)
            {
                if (c[j] == ' '||c[j]=='\n')
                {
                    printf("+ ");
                }else{
                    printf("%c ",c[j]);
                }
            }else{printf("  ");}
        }
        printf("\n");
    }    
}
}
//单字符和字符串“” ‘’在char数组比较的时候的用法。

//还可以使用二维数组来存储字符和数字，方便后续的处理。