#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
int main()
{
	int n;
	cin >> n;
	string s;
	cin >> s;
	int a[256] = { 0 };
	for (int i = 0; i < s.length(); i++)
	{
		if(s[i]>='A'&&s[i]<='Z')
			a[s[i]+'a'-'A']++;
		else
			a[s[i]]++;
	}
	int ans1 = 0;
	char ans2;
	for (int i = 'a'; i <= 'z'; i++)
	{
		if (a[i] > ans1)
		{
			ans1 = a[i];
			ans2 = i;
		}
	}
	cout << ans2 << endl;
	return 0;
}