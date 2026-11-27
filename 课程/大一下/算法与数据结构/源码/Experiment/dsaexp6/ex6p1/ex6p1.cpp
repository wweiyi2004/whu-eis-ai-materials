#include <iostream>
#include <cstdio>
#include <algorithm>
#include <queue>
#include <stack>
using namespace std;
int main()
{
	queue <int> q;
	stack <int> s;
	q.push(1), q.push(2), q.push(3), q.push(4), q.push(5);
	while (q.size())
	{
		s.push(q.front());
		q.pop();
	}
	while (s.size())
	{
		cout << s.top() << " ";
		s.pop();
	}
	cout << endl;
	return 0;
}