#include <iostream>
using namespace std;
int main()
{
	int T, n,r;
	cin >> T;
	while (T--)
	{
		cin >> n;
		r = n & 255;
		r >>= 4;
		int a = r & 1; r >>= 1;
		int b = r & 1; r >>= 1;
		int c = r & 1; r >>= 1;
		int d = r & 1; r >>= 1;
		cout << d << c << b << a << endl;
	}
	return 0;
}