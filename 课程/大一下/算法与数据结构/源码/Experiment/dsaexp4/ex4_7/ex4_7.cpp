#include <iostream>
#include <algorithm>
#include <string>
#include "../dsalib/SequencedList.h"
using namespace std;

void Josephus(int n, int s, int d)
{
	const int kill=0 ;
	int i, j, k;
	int* a = new int[n];
	for (int i = 0; i < n; i++)
		a[i] = i + 1;
	SequencedList<int> ring(a, n);
	ring.str(true);

	i = s - 2;
	k = n;
	while (k > 1)
	{
		j = 0;
		while (j < d)
		{
			i = (i + 1) % n;
			if (ring[i] != kill)
				j++;
		}
		cout << "kill:" << ring[i] << endl;
		ring[i] = kill;
		k--;
		ring.str(true);
	}
	i = 0;
	while (i < n && ring[i] == kill)
		i++;
	cout << "The last person is " << ring[i] << endl;

	delete[] a;
}
int main()
{
	int n, s, d;
	cin >> n >> s >> d;
	Josephus(n, s, d);
	return 0;
}