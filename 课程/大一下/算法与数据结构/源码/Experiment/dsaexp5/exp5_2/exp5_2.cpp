#include <iostream>
#include <cstdio>
#include <algorithm>
#include <stack>
using namespace std;
string trans = "0123456789ABCDEF";
int main()
{
	stack<int> a;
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