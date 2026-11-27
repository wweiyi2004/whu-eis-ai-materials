#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
using namespace std;
int main()
{
	int f[1005][105] = { 0 };//f[i][j]表示到了第i关，还剩下j体力，能获得的最大金币数量
	int x, n;
	int v[105], w[105];
	cin >> x >> n;
	for (int i = 1; i <= n; i++) cin >> v[i];
	for (int i = 1; i <= n; i++) cin >> w[i];
	
	for (int i = 1; i <= n; i++)
	{
		for (int j = x; j >= 0; j--)
		{
			if (j - v[i] >= 0)
				f[i][j] = max(f[i][j], max(f[i - 1][j], f[i - 1][j - v[i]] + w[i]));
			else
				f[i][j] = max(f[i][j], f[i - 1][j]);
		}
	}
	cout << f[n][x] << endl;
	return 0;
}