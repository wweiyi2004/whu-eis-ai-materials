#include <iostream>
#include <cstdio>
#include <algorithm>
#include "../dsalib/HashList.h"
using namespace std;
int main()
{
	const int CNT = 12;
	int d[CNT] = { 19,14,23,1,32,86,55,3,62,10,16,17 };
	int k = 16;
	HashList hlist(7);
	hlist.insert_range(d, CNT);
	hlist.show();
	cout << "hash(" << k << ")=" << hlist.Hash(k) << endl;
	cout << "Contains(" << k << ")=" << hlist.contains(k) << endl;
	hlist.remove(k);
	hlist.show();
	cout << "hash(" << k << ")=" << hlist.Hash(k) << endl;
	cout << "Contains(" << k << ")=" << hlist.contains(k) << endl;
	return 0;
}