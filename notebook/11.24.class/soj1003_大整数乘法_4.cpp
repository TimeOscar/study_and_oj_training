#include <stdio.h>
#include <string.h>

#define N 504
#define M (N / 4)

int main(void) {
	//	freopen("in.txt", "r", stdin);

	for (;;) {
		char sa[N + 1] = {0};
		char sb[N + 1] = {0};
		if (scanf("%s%s", sa, sb) != 2) break;

		int a[M] = {0};
		int b[M] = {0};
		int c[2 * M] = {0};

		int la = strlen(sa);
		int lb = strlen(sb);

		int i = la - 1, j = 0;
		while (i >= 0) {
			int x = 0;
			for (int k = 1; k < 10000 && i >= 0; k *= 10, i--) {
				x += (sa[i] - '0') * k;
			}
			a[j++] = x;
		}
		la = j;

		i = lb - 1;
		j = 0;
		while (i >= 0) {
			int x = 0;
			for (int k = 1; k < 10000 && i >= 0; k *= 10, i--) {
				x += (sb[i] - '0') * k;
			}
			b[j++] = x;
		}
		lb = j;

		for (int i = 0; i < la; i++) {
			int x = 0;
			for (int j = 0; j < lb; j++) {
				int t = c[i + j] + a[i] * b[j] + x;
				c[i + j] = t % 10000;
				x = t / 10000;
			}
			c[i + lb] += x;
		}

		int lc = la + lb;
		while (lc > 1 && c[lc - 1] == 0)
			lc--;

		printf("%d", c[lc - 1]);
		for (int i = lc - 2; i >= 0; i--) {
			printf("%04d", c[i]);
		}
		printf("\n");
	}

	return 0;
}

/*
与 soj1003_大整数乘法.cpp 对比：
1. 本版把十进制字符串从末尾开始每4位打包成一个数，数组元素以10000为基数，低位块放在下标0。
2. 逐块相乘时立即把 c[i + j] 规范到 0..9999，并把进位带到下一块；第一版则先累加逐位乘积，再统一进位。
3. 最高块直接用 %d 输出，其余块用 %04d 补足4位，避免中间块的前导0丢失；lc 会去掉多余的高位零块。
4. 每块代表4位，等长输入时乘法迭代约是第一版的1/16；两版渐进时间复杂度仍都是 O(la * lb)。
   本版代码稍复杂，且 M = N / 4 假设 N 是4的倍数；调整输入上限时要一起检查数组容量。
*/
