#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include "../dsalib/SequencedList.h"
using namespace std;
int main()
{
	vector<int> a;
	SequencedList<int> b;

	a.push_back(1);
	a.push_back(2);
	a.push_back(3);

	b.push_back(1);
	b.push_back(2);
	b.push_back(3);

	a.insert(a.begin() + 1, 4);
	b.insert(1, 4);


	for (auto& i : a)
	{
		cout << i << " ";
	}
	cout << endl;

	cout << b.str(true) << endl;

	return 0;
}