#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class CPetrol {
private:
	int _90, _93, _98;
	int _90m, _93m, _98m;
	int total;
public:
	CPetrol(int a, int b, int c, int d, int e, int f)
	{
		_90 = a;
		_93 = b;
		_98 = c;
		_90m = d;
		_93m = e;
		_98m = f;
		total = a * d + b * e + c * f;
	}

	int get_total()
	{
		return total;
	}


};

int main()
{
	CPetrol r(1, 2, 3, 8, 7, 6);

	cout << r.get_total() << endl;

	return 0;

}