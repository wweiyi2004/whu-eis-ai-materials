#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <cstring>
#include <string>
using namespace std;
int main()
{
	char s[233];
	scanf("%s", s + 1);
	int len = strlen(s + 1);
	bool flag = true;
	int head = 1, tail = len;
	while (head <= tail)
	{
		if (s[head] != s[tail])
		{
			flag = false;
			break;
		}
		head++, tail--;
	}
	cout << (flag ? "yes" : "no") << endl;
	return 0;
}
