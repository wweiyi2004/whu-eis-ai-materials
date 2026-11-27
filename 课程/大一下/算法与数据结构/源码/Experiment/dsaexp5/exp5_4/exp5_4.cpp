#include <iostream>
#include <cstdio>
#include <algorithm>
#include "../dsa/SequencedStack.h"
using namespace std;
string trans = "0123456789ABCDEF";
int main()
{
	SequencedStack<int> a;
	int n;
	cin >> n;
	while (n)
	{
		int x = n % 16;
		a.push(x);
		n /= 16;
	}
	while (!a.empty())
	{
		cout << trans[a.top()];
		a.pop();
	}
	return 0;
}