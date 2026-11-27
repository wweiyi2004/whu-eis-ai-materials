#include <iostream>
#include <queue>
#include <algorithm>
#include <stack>
using namespace std;
int main()
{
	queue <int> a;
	stack <int> b;
	for (int i = 1; i <= 10; i++)
		a.push(i);
	while (!a.empty())
	{
		b.push(a.front());
		cout << a.front() << " ";
		a.pop();
	}

	cout << endl;

	while (!b.empty())
	{
		a.push(b.top());
		b.pop();
	}

	for (int i = 1; i <= 10; i++)
	{
		cout << a.front() << " ";
		a.pop();
	}
	cout << endl;
	return 0;
}