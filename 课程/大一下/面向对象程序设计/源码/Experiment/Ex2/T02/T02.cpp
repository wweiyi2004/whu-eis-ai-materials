#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

struct trans {
	double a, b;
};

class rectangle {
private:
	double length, width;
public:
	rectangle(double l = 1, double w = 1)
	{
		length = l;
		width = w;
	}
	rectangle(const trans& rhs)
	{
		length = rhs.a;
		width = rhs.b;
	}

	void set_length(double l)
	{
		if (0.0 <= l && l <= 30.0)
		{
			length = l;
			cout << "satisfy!" << endl;
		}
		else
			cout << "unsatisfy!" << endl;
	}
	void set_width(double w)
	{
		if (0.0 <= w && w <= 30.0)
		{
			width = w;
			cout << "satisfy!" << endl;
		}
		else
			cout << "unsatisfy!" << endl;
	}

	double get_length()
	{
		return length;
	}
	double get_width()
	{
		return width;
	}

	double cal_p()
	{
		return (length + width) * 2;
	}

	double cal_a()
	{
		return length * width;
	}

};

int main()
{
	rectangle m(2.0,6.7), n;
	trans t = { 1,1.5 };
	n = t;
	rectangle r;
	r.set_length(1);
	r.set_width(2);
	cout << m.get_length() << endl;
	cout << n.get_width() << endl;
	cout << r.cal_a() << endl;
	cout<<r.cal_p() << endl;
	return 0;
}
