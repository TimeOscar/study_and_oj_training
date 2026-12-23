#include<string.h>
#include<stdio.h>
#include<ctype.h>
int main(){
    char a[105];
    fgets(a,100,stdin);
    int pos_e=0,pos_point=0,statep=0;
    int Len=strlen(a);
    for (int i = 0; i < Len; i++)
    {
        if (a[i] == 'E'||a[i]=='e')
        {
            pos_e=i;           
        }
        if (a[i]=='.')
        {
            pos_point=i;
            statep++;
        }
        if(a[i]==' '){printf("NO");return 0;}

    }int stnum=0;
    for (int i = 0; i < pos_e; i++)
    {
        if (isalnum(a[i])!=0)
        {
            stnum=1;
        }
    }int stenum=0;
    for (int i = pos_e; i < Len; i++)
    {
        if (isalnum(a[i])!=0)
        {
            stenum=1;
        }
        
    }int stplus=0;
    for (int i = 1; i < pos_e; i++)
    {
        if (a[i]=='+')
        {
            printf("NO");
            return 0;
        }
    }
    for (int i = 1; i < pos_e; i++)
    {
        if (a[i]=='-')
        {
            printf("NO");
            return 0;
        }
    }
    for (int i = pos_e+2; i < Len; i++)
    {
        if (a[i]=='+')
        {
            printf("NO");
            return 0;
        }
    }
    for (int i = pos_e+2; i < Len; i++)
    {
        if (a[i]=='-')
        {
            printf("NO");
            return 0;
        }
    }
    if (pos_e==0||statep>1||pos_point>=pos_e||pos_e==Len-1||stnum==0||stenum==0)
    {
        printf("NO");
    }
    else{
        printf("YES");
    }
    
    
    return 0;
}
//太垃圾了这个写法
//下次尝试使用函数拆分来写。