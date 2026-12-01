#include <string.h>
#include <stdio.h>
char a[35];
// int make(char a[20])
// {    int cont = 0; int  m = 0 ;
//     for (int i = 0; i <strlen(a); i++) // 最多读15个字符
//     {
char a[35];
int make(char a[20])
{    int cont = 0; int  m = 0 ;
    for (int i = 0; i <strlen(a); i++) // 最多读15个字符
    {
       
//         if (a[i] >= '0' && a[i] <= '9')//读到数字1-9计数//漏掉字符‘’还有0了
//         {   
//             m = m * 10 + (a[i]-'0');//字符和数字的转换混淆
//         }
//         else if (a[i] == '.')
//         {   cont ++;//记录点数
//             if (m >= 0 && m <= 255)
//             {
//                 m = 0;
//                 continue;
//             }
//             else
//             {
//                 return 1; // no
//             }
//         }else
//         {
//             return 1;//no//非数字非。跳出
//         }
        if (a[i] >= '0' && a[i] <= '9')//读到数字1-9计数//漏掉字符‘’还有0了
        {   
            m = m * 10 + (a[i]-'0');//字符和数字的转换混淆
        }
        else if (a[i] == '.')
        {   cont ++;//记录点数
            if (m >= 0 && m <= 255)
            {
                m = 0;
                continue;
            }
            else
            {
                return 1; // no
            }
        }else
        {
            return 1;//no//非数字非。跳出
        }
        
//         //结束
//         if(a[i] = 0 &&cont ==3){//判断点数是否是3

// //漏洞：如果结尾是点号无法更改
//             return 0;//yes
            
        }
    }
    return 0;
}

//找到一个可行的简单办法：sscanf
//但是事实证明这个办法有巨大漏洞
// int make1(char a[35]){
//     int q ,w,e,r;char ext;
//     if (sscanf(a,"%d.%d.%d.%d.%d",&q ,&w,&e ,&r,&ext ) ==4){
//         if (q >= 0 && q <= 255 && 
//         w >= 0 && w <= 255 && 
//         e >= 0 && e <= 255 && 
//         r >= 0 && r <= 255)
//         {
//             return 0;
//         }else{return 1;}

        
//     }else{ return 1;}
// }
int main()
{
    while (fgets(a, 35, stdin) != NULL)//严重错误写法,之前是35，数组超界，
    //有可能发生不可预知的错误
    while (fgets(a, 35, stdin) != NULL)//严重错误写法,之前是35，数组超界，
    //有可能发生不可预知的错误
    {
    
        if ( 0 == strcmp(a, "End of file\n"))//strcmp返回值错误
    
        if ( 0 == strcmp(a, "End of file\n"))//strcmp返回值错误
        {
           break;
           break;
        }
        if (make1(a) == 1)
        {
            printf("NO\n");
        }
        else
        {
            printf("YES\n");//再次错误》》调用2次make
        }
    }

    return 0;
}

//虽然有一个sscanf的好方法，但是很可惜没有通过，
//不过这页算是做一个拓展了吧