// #include <stdio.h>
// #include <string.h>
// char a[1005] = {0}, b[505] = {0};
// int lenA, lenB;
// int abcompare(char a[1005], char b[505])
// { // a>b是1 a<b 是2
//     if (lenA > lenB)
//     {
//         return 1;
//     }
//     if (lenA < lenB)
//     {
//         return -1;
//     }

//     for (int i = 0; i < lenA; i++)
//     {
//         if (a[i] > b[i])
//             return 1;
//         if (a[i] < b[i])
//             return -1;
//     }
//     return 0;
// } // 比较大数
// // int minus(char fir[1005] ,char sec[500]){//a-b
// //     int lenF =strlen(fir)-1
// //    ;int lenS = strlen(sec)-1;//真实数组位置，直接用
// //    for (int i = lenS; i >=0 ; i--)
// //    {
// //     fir[i]= fir[i] - sec[i] +'0';//减法并且转化
// //    }
// // }
// // 封装成函数：计算 fir - sec，结果存入 int res[] 数组，返回结果的位数
// // 前提：fir >= sec，并且 fir 和 sec 都是字符串
// int minus(char fir[], char sec[], char res[])
// {
//     int lenF = strlen(fir);
//     int lenS = strlen(sec);
//     int i = lenF - 1, j = lenS - 1, k = 0;
//     int borrow = 0;

//     while (i >= 0)
//     {
//         int numF = fir[i] - '0';
//         int numS = (j >= 0) ? (sec[j] - '0') : 0;

//         int diff = numF - numS - borrow;
//         if (diff < 0)
//         {
//             diff += 10;
//             borrow = 1;
//         }
//         else
//         {
//             borrow = 0;
//         }

//         res[k++] = diff;
//         i--;
//         if (j >= 0)
//             j--;
//     }

//     // 去掉高位的前导零（如果结果全为0，保留一个0）
//     while (k > 1 && res[k - 1] == 0)
//     {
//         k--;
//     }

//     return k; // 返回有效位数
// }
// int main()
// {
//     int number;
//     scanf("%d", &number);
//     for (int i = 0; i < number; i++)
//     {
//         scanf("%s %s", a, b);
//         lenA = strlen(a) - 1;
//         lenB = strlen(b) - 1;
        
//         int result[1000]={0}, pos = lenA - 1;

//         for (int i = lenB; i < lenA + lenB; i++) // 每一位
//         {int count = 0;//每一位结果计数
//             for (int i = 0; i < 9; i++)
//             {

//                 int rescmp = abcompare(a, b);

//                 if (rescmp = 1)
//                 {
//                     minus(a, b, a);
//                     count++;
//                 }
//                 else
//                 {
//                     result[pos] = count;//存入result
//                     pos--;
                    
//                     break;
//                 }
//             }
//         }   int ok = 0 ;
//         for (int i = lenA; i>=0 ; i--)
//         {
//             if (result[i]!=0)
//             {
//                 ok = 1;
//             }

//             if (ok)
//             {
//             printf("%d",result[i]);    
//             }
            
//         }
        
//     }
// }


// ai 答案

#include <stdio.h>
#include <string.h>

// 比较 a 和 b 的大小，a>=b 返回 1，否则返回 0
int abcompare(char a[], int lenA, char b[], int lenB) {
    if (lenA > lenB) return 1;
    if (lenA < lenB) return 0;
    for (int i = 0; i < lenA; i++) {
        if (a[i] > b[i]) return 1;
        if (a[i] < b[i]) return 0;
    }
    return 1; // 完全相等也算 a >= b
}

// a - b，结果存在 a 里，返回结果的新长度 (去掉前导0)
int minus(char a[], int lenA, char b[], int lenB) {
    int borrow = 0;
    // 从右往左减
    for (int i = lenA - 1, j = lenB - 1; i >= 0; i--, j--) {
        int numA = a[i] - '0';
        int numB = (j >= 0) ? (b[j] - '0') : 0;
        int diff = numA - numB - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        a[i] = diff + '0'; // 存回字符
    }
    // 找前导0，返回新长度
    int newLen = 0;
    while (newLen < lenA && a[newLen] == '0') {
        newLen++;
    }
    return lenA - newLen; // 如果全是0，返回0
}

int main() {
    int n;
    scanf("%d", &n);
    while (n--) {
        char a[1005], b[505];
        scanf("%s %s", a, b);
        int lenA = strlen(a);
        int lenB = strlen(b);

        // 特判：如果 a < b，直接输出 0
        if (!abcompare(a, lenA, b, lenB)) {
            printf("0\n");
            continue;
        }

        char result[1005];
        int k = 0; // result 的下标

        // 1. 从 a 中拉取前 lenB 个字符，作为初始余数
        char rem[1005];
        strncpy(rem, a, lenB);
        rem[lenB] = '\0';
        int lenRem = lenB;

        // 2. 开始逐位拉数
        for (int i = lenB; i <= lenA; i++) {
            // 看看当前余数里能减去几个 b
            int count = 0;
            // 只要 rem >= b，就减
            while (abcompare(rem, lenRem, b, lenB)) {
                lenRem = minus(rem, lenRem, b, lenB);
                // 如果减完长度变短了，需要把前导的 0 移走
                // 因为 rem 是个指针，这里为了简单，用 memmove 移动
                if (lenRem > 0 && rem[0] == '0') {
                    int offset = strlen(rem) - lenRem;
                    memmove(rem, rem + offset, lenRem + 1);
                }
                count++;
            }
            // 存下这一位的商
            result[k++] = count + '0';

            // 3. 把 a 的下一位拉下来，补在 rem 后面
            if (i < lenA) {
                rem[lenRem] = a[i];
                lenRem++;
                rem[lenRem] = '\0';
                // 如果拉下来的数前面有 0，要处理一下，保持 rem 没有前导 0
                while (lenRem > 1 && rem[0] == '0') {
                    memmove(rem, rem + 1, lenRem);
                    lenRem--;
                }
            }
        }

        // 4. 输出商（跳过前导 0）
        int start = 0;
        while (start < k && result[start] == '0') start++;
        if (start == k) {
            printf("0\n"); // 商就是 0
        } else {
            for (int i = start; i < k; i++) {
                printf("%c", result[i]);
            }
            printf("\n");
        }
    }
    return 0;
}