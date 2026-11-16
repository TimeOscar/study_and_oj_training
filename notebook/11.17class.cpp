//滚动哈希算法
//计算字符串部分位数的Hash值
//进一出一
#include <stdio.h>
#include <string.h>

// 定义无符号长长整型，利用其自然溢出特性相当于对 2^64 取模
typedef unsigned long long ULL;

// 进制基数，通常取 131 或 13331 可以最大限度减少哈希冲突
const int P = 131;

/**
 * 使用滚动哈希算法查找子串
 * @param a 主串 (Text)
 * @param b 模式串 (Pattern)
 * @return 第一次出现的下标，未找到返回 -1
 */
int mystrstr(char a[], char b[]) {
    int n = strlen(a);
    int m = strlen(b);

    // 如果模式串比主串长，不可能找到
    if (m > n) return -1;

    ULL hash_b = 0; // b串的哈希值
    ULL hash_a = 0; // a串当前窗口的哈希值
    ULL power = 1;  // 用于存储 P^(m-1)，用于移除最高位字符

    // 1. 预计算 P^(m-1)
    for (int i = 0; i < m - 1; i++) {
        power = power * P;
    }

    // 2. 计算 b 的哈希值 和 a 中第一个窗口(前 m 个字符)的哈希值
    for (int i = 0; i < m; i++) {
        hash_b = hash_b * P + b[i];
        hash_a = hash_a * P + a[i];
    }

    // 3. 遍历主串，开始滚动
    for (int i = 0; i <= n - m; i++) {
        // 比较哈希值
        if (hash_a == hash_b) {
            // 哈希值相等，进行二次确认（防止哈希冲突）
            int match = 1;
            for (int j = 0; j < m; j++) {
                if (a[i + j] != b[j]) {
                    match = 0;
                    break;
                }
            }
            // 真正匹配成功，返回下标
            if (match) return i;
        }

        // 滚动哈希：计算下一个窗口的哈希值
        // 只有在窗口还能向右移动时才计算
        if (i < n - m) {
            // 新哈希 = (旧哈希 - 高位字符 * power) * P + 新低位字符
            hash_a = hash_a - a[i] * power; // 移除当前窗口最左边的字符
            hash_a = hash_a * P;            // 整体左移一位
            hash_a = hash_a + a[i + m];     // 加入新窗口最右边的字符
        }
    }

    return -1;
}

int main() {
    // 题目限制字符串长度不超过500
    char a[505];
    char b[505];

    // 输入两个字符串
    scanf("%s", a);
    scanf("%s", b);

    // 调用函数并输出结果
    int result = mystrstr(a, b);
    printf("%d\n", result);

    return 0;
}