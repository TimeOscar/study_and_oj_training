#include <stdio.h>
#include <string.h>

#define MAX 1000

char sx[MAX], sy[MAX];
int x[MAX], y[MAX], z[MAX];
int lx, ly;

int s[10][MAX];
int ls[10];

/** 输出大整数 */
void output(const char *s, int c[], int lc) {
	printf("%s", s);

	while (lc > 0 && c[lc - 1] == 0)
		lc--;
	if (lc == 0) {
		printf("0\n");
		return;
	}

	for (int i = lc - 1; i >= 0; i--) {
		printf("%d", c[i]);
	}
	printf("\n");
}

/** 翻转并变成整数数组 */
int convert(char sa[], int la, int a[]) {
	for (int i = 0; i < la; i++) {
		a[la - 1 - i] = sa[i] - '0';
	}

	while (la > 1 && a[la - 1] == 0) {
		la--;
	}

	return la;
}

/** 测试 a > b 是否成立 */
bool bigger(int a[], int la, int b[], int lb) {
	int lc = la > lb ? la : lb;

	for (int i = lc - 1; i >= 0; i--) {
		if (a[i] > b[i]) return true;
		if (a[i] < b[i]) return false;
	}

	return false; // 两个数相等
}

/** 大整数加法：c = a + b，返回c的长度 */
int add(int c[], int a[], int la, int b[], int lb) {
	int lc = la > lb ? la : lb;

	int t = 0;
	for (int i = 0; i < lc; i++) {
		int x = a[i] + b[i] + t;
		c[i] = x % 10;
		t = x / 10;
	}
	if (t > 0) {
		c[lc] = t;
		lc++;
	}

	return lc;
}

/** 大整数减法：a = a - b; 保证结果为非负数 */
void sub(int a[], int la, int b[], int lb) {
	int lc = la > lb ? la : lb;
	for (int i = 0; i < lc; i++) {
		a[i] -= b[i];
		if (a[i] < 0) {
			a[i + 1]--;
			a[i] += 10;
		}
	}
}

void prepare() {
	memset(x, 0, sizeof(x));
	memset(y, 0, sizeof(y));
	memset(z, 0, sizeof(z));
	memset(s, 0, sizeof(s));

	lx = convert(sx, lx, x);
	ly = convert(sy, ly, y);

	// 先将除数的0~9倍先计算出来，用于试商
	ls[0] = ly;
	for (int i = 1; i < 10; i++) {
		ls[i] = add(s[i], s[i - 1], ls[i - 1], y, ly);
	}
}

/** 大整数除法：c = a / b，返回c的长度 */
int div(int c[], int a[], int la, int b[], int lb) {
	if (la < lb) return 1;

	int lc = la - lb + 1;
	for (int i = lc - 1; i >= 0; i--) {
		// 试商
		int k = (a[i + lb] * 10 + a[i + lb - 1] + 1) / b[lb - 1];
		if (k > 9) k = 9;
		for (; k > 0; k--) {
			if (!bigger(s[k], ls[k], a + i, lb + 1)) break;
		}
		c[i] = k;

		// 减掉部分商
		if (k > 0) sub(a + i, lb + 1, s[k], ls[k]);
	}
	return lc;
}

int main() {
	int n;
	scanf("%d", &n);
	while (n--) {
		// while (scanf("%s%s", sx, sy) == 2) {
		scanf("%s%s", sx, sy);
		lx = strlen(sx);
		ly = strlen(sy);

		prepare();

		int lz = div(z, x, lx, y, ly);
		output("", z, lz);
	}

	return 0;
}
