#include <stdio.h>
#include <string.h>
char a[1005] = {0}, b[505] = {0};
int lenA, lenB;
int abcompare(char a[1005], char b[505])
{ // a>b是1 a<b 是2
    if (lenA > lenB)
    {
        return 1;
    }
    if (lenA < lenB)
    {
        return -1;
    }

    for (int i = 0; i < lenA; i++)
    {
        if (a[i] > b[i])
            return 1;
        if (a[i] < b[i])
            return -1;
    }
    return 0;
} // 比较大数
// int minus(char fir[1005] ,char sec[500]){//a-b
//     int lenF =strlen(fir)-1
//    ;int lenS = strlen(sec)-1;//真实数组位置，直接用
//    for (int i = lenS; i >=0 ; i--)
//    {
//     fir[i]= fir[i] - sec[i] +'0';//减法并且转化
//    }
// }
// 封装成函数：计算 fir - sec，结果存入 int res[] 数组，返回结果的位数
// 前提：fir >= sec，并且 fir 和 sec 都是字符串
int minus(char fir[], char sec[], char res[])
{
    int lenF = strlen(fir);
    int lenS = strlen(sec);
    int i = lenF - 1, j = lenS - 1, k = 0;
    int borrow = 0;

    while (i >= 0)
    {
        int numF = fir[i] - '0';
        int numS = (j >= 0) ? (sec[j] - '0') : 0;

        int diff = numF - numS - borrow;
        if (diff < 0)
        {
            diff += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        res[k++] = diff;
        i--;
        if (j >= 0)
            j--;
    }

    // 去掉高位的前导零（如果结果全为0，保留一个0）
    while (k > 1 && res[k - 1] == 0)
    {
        k--;
    }

    return k; // 返回有效位数
}
int main()
{
    int number;
    scanf("%d", &number);
    for (int i = 0; i < number; i++)
    {
        scanf("%s %s", a, b);
        lenA = strlen(a) - 1;
        lenB = strlen(b) - 1;
        
        int result[1000]={0}, pos = lenA - 1;

        for (int i = lenB; i < lenA + lenB; i++) // 每一位
        {int count = 0;//每一位结果计数
            for (int i = 0; i < 9; i++)
            {

                int rescmp = abcompare(a, b);

                if (rescmp = 1)
                {
                    minus(a, b, a);
                    count++;
                }
                else
                {
                    result[pos] = count;//存入result
                    pos--;
                    
                    break;
                }
            }
        }   int ok = 0 ;
        for (int i = lenA; i>=0 ; i--)
        {
            if (result[i]!=0)
            {
                ok = 1;
            }

            if (ok)
            {
            printf("%d",result[i]);    
            }
            
        }
        
    }
}
