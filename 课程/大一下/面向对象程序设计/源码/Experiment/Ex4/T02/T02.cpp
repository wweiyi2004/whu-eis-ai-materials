#include <iostream>
using namespace std;
class DoubleSubscriptedArray {
private:
	int* _items;
	int hang, lie;
public:
	DoubleSubscriptedArray(int n, int m)
	{
		hang = n;
		lie = m;
		_items = new int[n * m];
	}
	int& operator()(int n, int m)
	{
		return _items[(n-1)*hang+(m-1)];
	}

	bool operator==(DoubleSubscriptedArray& oth)
	{
		if (hang != oth.hang || lie != oth.lie)
			return false;
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
			{
				if ((*this)(i, j) != oth(i, j))
					return false;
			}
		}
		return true;
	}

	bool operator!=(DoubleSubscriptedArray& oth)
	{
		if ((*this) == oth)
			return false;
		return true;
	}

	void operator=(DoubleSubscriptedArray& oth)
	{
		hang = oth.hang;
		lie = oth.lie;

		DoubleSubscriptedArray* newspace = new DoubleSubscriptedArray(hang, lie);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				(*newspace)(i, j) = oth(i, j);
		}

		delete[] _items;
		_items = newspace->_items;

	}


	void show()
	{
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				cout << (*this)(i, j) << " ";
			cout << endl;
		}
	}

};
int main()
{
	DoubleSubscriptedArray a(1, 2);
	a(1, 1) = 1;
	a(1, 2) = 2;

	DoubleSubscriptedArray b(1, 2);
	b(1, 1) = 1;
	b(1, 2) = 2;

	DoubleSubscriptedArray c(1, 2);
	c(1, 1) = 3;
	c(1, 2) = 4;
	
	if (a == b)
		cout << "ok" << endl;
	else
		cout << "uok" << endl;

	if (c == a)
		cout << "ok" << endl;
	else
		cout << "uok" << endl;

	DoubleSubscriptedArray d = c;

	a.show();
	b.show();
	c.show();
	d.show();
	return 0;
}