#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
	long long n;
	int T;
	cin >> T;
	while (T--)
	{
		cin >> n;
		long long ans = 1;
		for (int i = 1; i <= n; i++)
		{
			ans = ans * i;
			while (ans % 10 == 0)
				ans /= 10;
			ans %= 10;
		}
		while (ans % 10 == 0) ans /= 10;
		cout << ans % 10 << endl;
	}
	return 0;
}