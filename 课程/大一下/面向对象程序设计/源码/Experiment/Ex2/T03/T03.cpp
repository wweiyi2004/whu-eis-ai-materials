#include <iostream>
#include <cstdio>
#include <algorithm>

using namespace std;

class Rectangle {
private:
	int x1, y1;//左上
	int x2, y2;//左下
	int x3, y3;//右上
	int x4, y4;//右下
public:
	Rectangle(int x11, int y11, int x22, int y22,int x33, int y33, int x44, int y44)
	{
		set(x11, y11, x22, y22, x33, y33, x44, y44);
	}
	void set(int x11, int y11, int x22, int y22, int x33, int y33, int x44, int y44)
	{
		x1 = x11;
		y1 = y11;
		x2 = x22;
		y2 = y22;
		x3 = x33;
		y3 = y33;
		x4 = x44;
		y4 = y44;
		if (x1 > 0 && x2 > 0 && x3 > 0 && x4 > 0 && y1 > 0 && y2 > 0 && y3 > 0 && y4 > 0)
			cout << "均在第一象限" << endl;
		else
			cout << "不均在第一象限" << endl;

		if (x1 == x3 || x2 == x4)
			cout << "不构成长方形" << endl;
		else if (y1 == y2 || y3 == y4)
			cout << "不构成长方形" << endl;
		else if (x1 != x2 && x3 != x4)
			cout << "不构成长方形" << endl;
		else if (y1 != y3 && y2 != y4)
			cout << "不构成长方形" << endl;
		else
			cout << "构成长方形" << endl;
	}

	int get_p()
	{
		return (y1 - y2 + x3 - x1) * 2;
	}
	int get_a()
	{
		return (y1 - y2) * (y3 - y4);
	}
	int get_length()
	{
		return max(y1 - y2, x3 - x1);
	}
	int get_width()
	{
		return min(y1 - y2, x3 - x1);
	}
	void is_square()
	{
		if (get_length() == get_width())
			cout << "是正方形" << endl;
		else
			cout << "不是正方形" << endl;
	}
};

int main()
{
	Rectangle a(1,4,1,1,4,4,4,1);
	Rectangle b(1,3,4,5,3,3,2,6);

	cout << a.get_length() << endl;
	cout << a.get_width() << endl;
	cout << a.get_p() << endl;
	cout << a.get_a() << endl;
	a.is_square();

	return 0;
}