#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
int main()
{
	int n,ans=0;
	char s[233];
	int a[256] = { 0 };
	cin >> n;
	scanf("%s", s + 1);
	int act = 1;
	for (int i = '1'; i <= '9'; i++)
		a[i] = i - '0';
	a['A'] = 10, a['B'] = 11, a['C'] = 12, a['D'] = 13, a['E'] = 14, a['F'] = 15;

	for (int i = n; i >= 1; i--)
	{
		ans += act * a[s[i]];
		act *= 16;
	}
	
	cout << ans << endl;

	return 0;
}