#include <stdio.h>
#include <string.h>

#define N 1000020

char sa[N + 1];
char sb[N + 1];

int a[N];
int b[N];
int c[2 * N];

int main(void) {
	//	freopen("in.txt", "r", stdin);

	while (scanf("%s%s", sa, sb) == 2) {
		memset(a, 0, sizeof(a));
		memset(b, 0, sizeof(b));
		memset(c, 0, sizeof(c));

		int la = strlen(sa);
		int lb = strlen(sb);

		for (int i = 0; i < la; i++) {
			a[la - i - 1] = sa[i] - '0';
		}
		for (int i = 0; i < lb; i++) {
			b[lb - i - 1] = sb[i] - '0';
		}

		for (int i = 0; i < la; i++) {
			for (int j = 0; j < lb; j++) {
				c[i + j] += a[i] * b[j];
			}
		}

		int lc = la + lb - 1;
		int t = 0;
		for (int i = 0; i < lc; i++) {
			int x = c[i] + t;
			c[i] = x % 10;
			t = x / 10;
		}
		if (t > 0) c[lc++] = t;

		// 两个输入均为非零且没有前导0时，la + lb - 1 是有效的结果位数；本版未处理零或前导0输入。

		for (int i = lc - 1; i >= 0; i--) {
			printf("%d", c[i]);
		}
		printf("\n");
	}

	return 0;
}

/*
与 soj1003_大整数乘法_4.cpp 对比：
1. 本版每个数组元素存一位十进制数字，先把所有位乘积累加到 c[i + j]，再统一按10进位；逻辑直观。
2. _4版每个元素存4位（基数10000），按块相乘并边算边进位；等长输入时，乘法内层迭代约为本版的1/16，
   但分块解析和补零输出更复杂。两版渐进时间复杂度都是 O(la * lb)。
3. _4版打印最高块后，其余块用 %04d 补足4位；本版每位单独输出，不需要补位。
4. 两版都将输入按低位在前存储，且都循环读取多组输入直到 EOF；本版用 memset 清空全局数组。
*/
