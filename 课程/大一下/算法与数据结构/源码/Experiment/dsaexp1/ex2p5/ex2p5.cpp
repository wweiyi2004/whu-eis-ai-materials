#include <iostream>
#include <algorithm>
#include "../dsa/Cstu.h"
#include <vector>
using namespace std;
int main()
{
	vector <int> a;
	a.push_back(1); a.push_back(2); a.push_back(3);

	vector <Cstu> b;
	b.push_back(Cstu(1, "[已脱敏]", 19, 100));
	b.push_back(Cstu(2, "asdfjklf;", 0, 18));

	for (auto& i : a)
	{
		cout << i << endl;
	}

	cout << endl;

	for (int i = 0; i < 2; i++)
	{
		cout << b[i] << endl;
	}

	return 0;
}