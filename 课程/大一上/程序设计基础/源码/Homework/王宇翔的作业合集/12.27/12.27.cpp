#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
using namespace std;
int main()
{
	int n;
	cin >> n;
	double x, y;
	double ans = 99999;
	cin >> x >> y;
	for (int i = 1; i <= n; i++)
	{
		double x1, y1, r;
		cin >> x1 >> y1 >> r;
		double dist = sqrt((x - x1) * (x - x1) + (y - y1) * (y - y1));
		if (dist <= r)
		{
			cout << "0.00" << endl;
			return 0;
		}
		ans = min(dist-r, ans);
	}
	printf("%.2lf\n", ans);
	return 0;
}