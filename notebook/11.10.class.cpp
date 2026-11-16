#include <stdio.h>
#include <string.h>

/*输入一行文本，统计其中每个单词出现的次数。单词不区分大小写，文本中可能包含标点符号，输出按单词字典序输出。*/
/*注意：下面的代码没有把字母统一成大写或小写，所以实际统计时大小写不同的单词会被当成不同单词。*/
//模式匹配

int main() {
	// words 保存目前遇到的不同单词，wc 中相同下标保存对应单词的出现次数。
	char words[1001][101];
	int wc[1001] = {0};
	// wwl 是已经记录的不同单词数量，也是下一个新单词要放入的位置。
	int wwl = 0;

	// fgets 最多读取 2999 个字符（遇到换行会提前停止），并在末尾补 '\0'。
	char s[3000];
	fgets(s, 3000, stdin);

	// 从左向右扫描 s，遇到一个单词就提取并统计。
	int i = 0;
	for (;;) {
		// 每轮先准备一个空单词，wl 记录当前单词中已有的字符数。
		char word[100] = {0};
		int wl = 0;

		// 跳过空格、标点等非英文字母，直到找到单词开头或字符串结尾。
		while (s[i] != 0 && !(('a' <= s[i] && s[i] <= 'z' || 'A' <= s[i] && s[i] <= 'Z'))) {
			i++;
		}
		// 没有更多字母，说明整行扫描完成。
		if (s[i] == 0) break;

		// 先收下单词的第一个字母，再连续读取后面的英文字母。
		word[wl++] = s[i++];
		while ('a' <= s[i] && s[i] <= 'z' || 'A' <= s[i] && s[i] <= 'Z') {
			word[wl++] = s[i++];
		}
		// 字符数组要以 '\0' 结尾，才能作为 C 字符串交给 strcmp/strcpy 使用。
		word[wl] = 0;

		// 在线性表中查找这个单词；找到就增加次数。
		int j = 0;
		for (; j < wwl; j++) {
			if (strcmp(word, words[j]) == 0) {
				wc[j]++;
				break;
			}
		}
		if (j >= wwl) {
			// 没找到，说明是新单词：保存它，并把初始次数设为 1。
			strcpy(words[wwl], word);
			wc[wwl] = 1;
			wwl++;
		}
	}

	// 插入排序：按字典序排列单词，同时移动 wc，保证单词和次数仍然对应。
	for (int i = 1; i < wwl; i++) {
		// 暂存当前要插入的“单词-次数”这一对。
		char ts[100];
		int tc;

		strcpy(ts, words[i]);
		tc = wc[i];

		// 将前面比 ts 大的单词依次右移，为 ts 腾出插入位置。
		int j = i - 1;
		while (j >= 0 && strcmp(words[j], ts) > 0) {//！！！！！对strcmp的理解，它是从第一个字符数开始一个一个比较，如果不一样返回ASC2码的差值。
			
			strcpy(words[j + 1], words[j]);
			wc[j + 1] = wc[j];
			j--;
		}
		strcpy(words[j + 1], ts);
		wc[j + 1] = tc;
	}

	// 输出排好序的单词及其出现次数。
	for (int i = 0; i < wwl; i++) {
		printf("%s: %d\n", words[i], wc[i]);
	}

	return 0;
}



//状态机

int main1() {
	// 这是另一种拆分单词的写法：用 inner 记录当前是否正在读取一个单词。
	char words[1001][101];
	int wc[1001] = {0};
	int wwl = 0;

	// 仍然只读入一行文本。
	char s[3000];
	fgets(s, 3000, stdin);

	// inner 为 1 表示已经进入单词；word 和 wl 分别保存单词内容和长度。
	int inner = 0;
	char word[101] = {0};
	char wl = 0;
	// 逐字符扫描；strlen(s) 是字符串长度，不包含末尾的 '\0'。
	for (int i = 0; i < strlen(s); i++) {
		char c = s[i];
		if ('a' <= c && c <= 'z' || 'A' <= c && c <= 'Z') {
			if (inner) {
				// 单词还没结束，把当前字母接到单词末尾。
				word[wl++] = c;
			} else {
				// 从非字母进入字母，表示一个新单词开始。
				wl = 0;
				word[wl++] = c;
				inner = 1;
			}
		} else { // 非字母
			if (inner) {
				// 从字母遇到非字母，表示单词结束；补字符串结束符后进行统计。
				word[wl] = 0;

				// 查找是否已经统计过该单词。
				int j = 0;
				for (; j < wwl; j++) {
					if (strcmp(word, words[j]) == 0) {
						wc[j]++;
						break;
					}
				}
				if (j >= wwl) {
					// 新单词加入表中，出现次数从 1 开始。
					strcpy(words[wwl], word);
					wc[wwl] = 1;
					wwl++;
				}

				// 当前单词已经处理完，等待下一个单词开始。
				inner = 0;
			}
		}
	}

	// 注意：此写法只在遇到非字母时结算单词；若输入末尾正好是字母，最后一个词不会被统计。
	// 排序和 main 中相同：插入排序时必须同步移动单词及其次数。
	for (int i = 1; i < wwl; i++) {
		char ts[100];
		int tc;

		strcpy(ts, words[i]);
		tc = wc[i];

		int j = i - 1;
		while (j >= 0 && strcmp(words[j], ts) > 0) {
			strcpy(words[j + 1], words[j]);
			wc[j + 1] = wc[j];
			j--;
		}
		strcpy(words[j + 1], ts);
		wc[j + 1] = tc;
	}

	// 输出最终的统计结果。
	for (int i = 0; i < wwl; i++) {
		printf("%s: %d\n", words[i], wc[i]);
	}

	return 0;
}

