#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
int main()
{
	int a[30][30];
	string s;
	int n;
	cin >> n;
	memset(a, 0, sizeof(a));
	for (int i = 1; i <= n; i++)
	{
		cin >> s;
		for (int j = 0; j < 5; j++)
		{
			for (int k = j + 1; k < 5; k++)
			{
				a[s[j] - 'A'][s[k] - 'A']++;
				a[s[k] - 'A'][s[j] - 'A']++;
			}
		}
	}
	int maxx = -1, p, q;
	for (int i = 0; i < 26; i++)
	{
		for (int j = i + 1; j < 26; j++)
		{
			if (a[i][j] > maxx)
			{
				maxx = a[i][j];
				p = i, q = j;
			}
		}
	}
	cout << (char)(p + 'A') << (char)(q + 'A') << endl;
	return 0;
}
