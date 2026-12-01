//我将尝试使用sscanf
#include<stdio.h>

char a[30];
void make(char a [30]){
    int coefficient = 0; // x 的系数
    int constant = 0;    // 常数
    int sign = 1;        // 当前项正负号
    int side = 1;        // 左边为 1，右边为 -1
    char variable;       // 保存 x 或 y
    int i = 0 ;
    while (a[i] != '\0')
    {
        if (a[i] == '=')
        {
            side = -1;
            i++;
            continue;
        }
        if (a[i ]== '+')
        {
            sign = 1;
            i++;
            continue;
        }
        if (a[i] == '-')
        {
            sign = -1;
            i++;
            continue;
        }//符号判断
        int number = 0;
        int hasNumber = 0;

        while (a[i] >= '0' && a[i] <= '9') {
            number = number * 10 + a[i] - '0';
            hasNumber = 1;
            i++;
        }//数字读入！！！rememnber
        if (a[i ]>='a'&& a[i]<='z')
        {
            variable  = a[i];
            i++;
            if (!hasNumber)//!运算我不清楚
            {
                number = 1;
            }
            coefficient += side * sign * number;
            
        }//读到字母
        else {
            // 没有未知数，就是常数项
            constant += side * sign * number;
        }
        
         sign = 1;
    }
     double answer = -(double)constant / coefficient;//转化浮点数
        printf("%c=%.6f\n", variable, answer);
}
int main(){
    int number;
    scanf("%d",&number);
    for (int i = 0; i < number; i++)
    {  scanf("%28s",a);//数组越界
        make(a );
}
    return 0 ;
}



//模式匹配法
//符号，整数，未知数
//等号》》符号取反
/*
 1.变量准备
 2. while循环读入每一项（符号i++，整数i++，未知数break）
 3. 在读入过程中累加常数项和系数。
 3.注意转换-‘0’变成int 形式的数字。
*/

我没有想出来的原因：没有做题目的分析和拆分，也就是任务尚且没有明确我就开
写，导致后面一团乱，没办法只有全部推倒重来，求助ai。