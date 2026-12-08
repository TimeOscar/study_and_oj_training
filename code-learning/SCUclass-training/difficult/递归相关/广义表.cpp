#include<ctype.h>
#include <stdio.h>
#include <string.h>
 char line[1005];
// void serch(int *i, int *depth,int *max)
// {
//     while (*i < 1000 || *depth<=1)
//     {
//         if (line[*i] == ')')
//         {
//             return;
//         }
//         if (line[*i] == '(')
//         {
//             (*depth)++;
//             if (*depth>*max)
//             {
//                 *max = *depth;
//             }
//             (*i)++;
//             serch(i, depth,max);
//             (*depth)--;//回溯！！！！！！
//         }
//         (*i)++;
//     }
//     return;
// } //*解引用 &取地址
// int main()
// {
//     while (fgets(line, 1004, stdin) != NULL)
//     {
//         if (strncmp(line, "END", 3) == 0) 
//         {break;}
//         int max =1;
//         int Len = strlen(line);
//         int width = 0, depth = 1;
//         for (int i = 1; i < Len; i++)
//         {           
//             if (isalpha(line[i]))
//             {
//                 width++;
//             }
//             if (line[i] == '(')
//             {   width++;
//                 serch(&i, &depth,&max);
//             }
//         }
//         printf("%d %d\n",width,max);
//     }

//     return 0;
// }

//可惜我的递归写法了，进去递归之后不好出来，导致同层级2个括号判断不出来


//扫描写法
int main()
{
    while (fgets(line, 1004, stdin) != NULL)
    {
        if (strncmp(line, "END", 3) == 0) 
        {break;}
        int max =0;
        int Len = strlen(line);
        int width = 0, depth = 0;
        for (int i = 0; i < Len; i++)
        {           
            
            if (line[i] ==')')
            {
                depth--;
            }
            if (depth ==1)
            {
                if (line[i]=='(')
                {
                    width++;
                }if (isalpha(line[i]))
                {
                    width++;
                }                
            }
            if (line[i] =='(')
            {
                depth++;
                if (depth>max)
                {
                    max =depth;
                }
                
            }            
        }
        printf("%d %d\n",width,max);
    }

    return 0;
}