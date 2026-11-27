#include <iostream>
#include "../H01/functions.h"
using namespace std;
int main()
{
	int a, b;
	cin >> a >> b;
	char c;
	cin >> c;
	cout << a << " " << b << " and their max is:" << max(a, b) << endl << " average is:" << ave(a, b) << endl;
	cout << "trans " << c << " into " << trans(c) << endl;
	cout << "we can also swap " << a << " " << b << " to ";
	swap(a, b);
	cout << a << " " << b << endl;
	return 0;
}
