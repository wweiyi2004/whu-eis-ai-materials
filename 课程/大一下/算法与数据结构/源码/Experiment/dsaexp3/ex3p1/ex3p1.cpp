#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <cmath>
using namespace std;



int main()
{
	int a[20];
	srand(time(0));
	for (int i = 0; i < 20; i++)
		a[i] = rand() % 200 - 100;

	sort(a, a + 20);
	for (int i = 0; i < 20; i++)
		cout << a[i] << " ";
	cout << endl;

	for (int i = 0; i < 20; i++)
		a[i] = rand() % 200 - 100;
	sort(a, a + 20, [](int x, int y) {return abs(x) < abs(y); });

	for (int i = 0; i < 20; i++)
		cout << a[i] << " ";
	cout << endl;
	return 0;
}