#include <iostream>

using namespace std;

class Complex {
private:
	int a, b;
public:
	Complex(int aa = 0, int bb = 0):a(aa), b(bb) {};

	Complex operator+(Complex& oth) const
	{
		return Complex(a + oth.a, b + oth.b);
	}
	Complex operator-(Complex& oth) const
	{
		return Complex(a - oth.a, b - oth.b);
	}

	void show()
	{
		if (b >= 0)
			cout << a << "+" << b << "i";
		else
			cout << a << b << "i";

		cout << endl;


	}
};

int main()
{
	Complex x(1, 2);
	Complex y(2, -3);

	x.show();
	y.show();
	Complex c = x + y;
	Complex d = x - y;
	c.show();
	d.show();
	return 0;
}