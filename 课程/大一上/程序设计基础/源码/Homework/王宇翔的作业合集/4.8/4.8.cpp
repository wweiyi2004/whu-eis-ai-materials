#include <iostream>
using namespace std;
const double pi = 3.1415;
class Ellipse {
private:
	int x1, y1, x2, y2;
public:
	Ellipse(int x11,int y11,int x22,int y22):x1(x11),y1(y11),x2(x22),y2(y22){}
	Ellipse(const Ellipse& e)
	{
		if (this == &e) return;
		*this = e;
	}
	~Ellipse()
	{
		cout << "xigou" << endl;
		cout << x1 << " " << y1 << endl;
	}
	void Show()  {
		cout << x1 << " " << y1 << " " << x2 << " " << y2 << endl;
	}
	void move(int y)
	{
		y1 += y;
		y2 -= y;
	}
	void Area()
	{
		return pi * (x2 - x1) * (y1 - y2) / 4;
	}

	
};

const Ellipse& operator+(const Ellipse& a, const Ellipse& b)
{
	return a.Area() * b.Area();
}
