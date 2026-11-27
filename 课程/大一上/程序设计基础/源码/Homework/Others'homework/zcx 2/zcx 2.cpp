#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <string>
#include <cstring>
#include <fstream>
#define maxn 15


using namespace std;
struct idol {
	int time = 0;
	char lesson[100];
};

struct timetable {
	idol ke[maxn];
	int tot = 0;
}tb[maxn], nxt[maxn];

int main()
{
	char s[100];
	int tiao[maxn];

	for (int i = 1; i <= 7; i++)
		tiao[i] = i;//初始化，原本每天就是每天的课

	//用于读入

	freopen("KeBiao_input1.txt", "r", stdin);

	while (scanf("%s", s) != EOF)
	{
		int a = s[1] - '0';
		int b = s[3] - '0';
		tb[a].ke[++tb[a].tot].time = b;
		strcpy(tb[a].ke[tb[a].tot].lesson, s + 6);
		memset(s, 0, sizeof(s));
	}
	fclose(stdin);

	freopen("TiaoKe.txt", "r", stdin);

	//读入调课信息
	while(scanf("%s", s))
	{
		
		if (s[5] == '[')
		{
			tiao[s[1] - '0'] = 0;//0表示这一天没有课
			continue;
		}
		tiao[s[1] - '0'] = s[5] - '0';
		while (getchar() != '\n');
	}

	fclose(stdin);

	//处理调课信息
	for (int i = 1; i <= 7; i++)
	{
		nxt[i] = tb[tiao[i]];
		if (tiao[i] == 0) nxt[i].tot = 0;
	}

	freopen("KeBiao_Modified.txt", "w", stdout);

	//输出课表
	for (int i = 1; i <= 7; i++)
	{
		for (int j = 1; j <= nxt[i].tot; j++)
		{
			if (nxt[i].ke[j].time == 0) continue;
			printf("[%d,%d]=%s\n", i, nxt[i].ke[j].time, nxt[i].ke[j].lesson);
			//cout << "现在的j是:" << j << endl;
		}
	}

	fclose(stdout);

	return 0;
}