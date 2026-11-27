#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
class Cpoint {
private:
	double x, y;
public:
	Cpoint(double xx,double yy):x(xx),y(yy){}
	double getx()
	{
		return x;
	}
	double gety()
	{
		return y;
	}
	~Cpoint() {
		cout << "点(" << x << "," << y << ")" << endl;
	}
};

class CLine :public Cpoint {
private:
	double xp, yp;
public:
	CLine(double xx, double yy, double xpp, double ypp) :Cpoint(xx, yy), xp(xpp), yp(ypp) {}
	double get_x1()
	{
		return getx();
	}
	double get_x2()
	{
		return xp;
	}
	double get_y1()
	{
		return gety();
	}
	double get_y2()
	{
		return yp;
	}
	~CLine() {
		cout << "端点1(" << xp << "," << yp << ")" << endl;
		cout << "端点2(" << getx() << "," << gety() << ")" << endl;
	}
};
int main()
{
	Cpoint a(1, 2);
	CLine b(1, 2, 3, 4);
	cout << "1点(" << a.getx() << "," << a.gety() << ")" << endl;
	cout << "2线(" << b.get_x1() << "," << b.get_y1() << "," << b.get_x2() << "," << b.get_y2() << ")" << endl;
	return 0;

}