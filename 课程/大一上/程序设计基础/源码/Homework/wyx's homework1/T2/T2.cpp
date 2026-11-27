#include <iostream>
using namespace std;
int main()
{
	int n;
	int a[30], cnt=1;
	cin >> n;
	for (; n; n >>= 1)
		a[cnt++] = n & 1;
	for (int i = --cnt; i >= 1; i--) cout << a[i];
	cout << endl;
	return 0;
}