#include <iostream>
using namespace std;

int min(int a, int b)
{
	return a < b ? a : b;
}

double min(double a, double b)
{
	return a < b ? a : b;
}

char min(char a, char b)
{
	return a < b ? a : b;
}

int main()
{
	int x = 1, y = 2;
	double xx = 1.3, yy = 2.3;
	char xxx = 'z', yyy = 'a';
	cout << min(x, y) << " " << min(xx, yy) << " " << min(xxx, yyy) << endl;
	return 0;
}