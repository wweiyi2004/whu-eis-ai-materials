#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;


int main()
{
	int n,ans=0;
	int p[2005] = { 0 }, tot=0;
	bool yes[10005] = { false };
	cin >> n;
	if (n < 0 || n>10000 || n % 2 == 1) {
		cout << "ERROR";
		return 0;
	}
	for (int i = 2; i <= n; i++)
	{
		bool flag = true;
		for (int j = 2; j * j <= i; j++)
		{
			if (i % j == 0)
			{
				flag = false;
				break;
			}
		}
		yes[i] = flag;
	}
	for (int i = 2; i < n - i; i++)
	{
		if (yes[i] && yes[n - i]) ans++;
	}
	cout << ans << endl;
	return 0;
}