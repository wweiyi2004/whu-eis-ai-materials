#include <iostream>
using namespace std;
class Rectangle {
private:
	double width, height;
public:
	Rectangle(double x, double y)
	{
		width = x;
		height = y;
	}
	void setWidth(int x)
	{
		width = x;
	}
	void setHeight(int x)
	{
		height = x;
	}
	double getWidth()
	{
		return width;
	}
	double getHeight()
	{
		return height;
	}
	double getArea()
	{
		return width * height;
	}
};
int main()
{
	double x, y;
	cin >> x >> y;
	Rectangle* a = new Rectangle(x, y);
	a->setHeight();//填一些东西
	(*a).setWidth();//填一些东西
	//这是两种调用的方法
}