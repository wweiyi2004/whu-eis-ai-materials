#include <iostream>
#include <cstdio>
using namespace std;
template <typename T>
void myswap(T& x, T& y)
{
	T t;
	t = x;
	x = y;
	y = t;
}
int main()
{
	int x, y;
	cin >> x >> y;
	myswap(x, y);
	cout << x << " " << y << endl;
	double x1, y1;
	cin >> x1 >> y1;
	myswap(x1, y1);
	cout << x1 << " " << y1 << endl;
	float x2, y2;
	cin >> x2 >> y2;
	myswap(x2, y2);
	cout << x2 << " " << y2 << endl;

	return 0;
}