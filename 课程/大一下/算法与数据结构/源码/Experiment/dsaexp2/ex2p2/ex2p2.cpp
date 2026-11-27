#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
	vector <int> a;
	a.push_back(1);
	a.push_back(2);
	a.insert(a.begin() + 1, 4);
	a.insert(a.begin() + 2, 3);
	for (auto & i : a)
	{
		cout << i << endl;
	}
	return 0;
}