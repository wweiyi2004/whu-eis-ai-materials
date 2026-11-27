#include <iostream>
using namespace std;
int main()
{
	int a, b;
	int sum;
	cin >> a >> b;
	sum = a;
	while (b != 0)
	{
		sum = a ^ b;
		b = (a & b) << 1;
		a = sum;
	}
	cout << sum << endl;
	return 0;
}