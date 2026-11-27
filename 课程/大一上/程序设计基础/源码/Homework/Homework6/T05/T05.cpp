#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <math.h>

class CRectangle {
private:
	double x1, y1;
	double x2, y2;
public:
	bool is_square()
	{
		if (fabs((x2-x1)-(y2-y1)) < 0.00001) return true;
		return false;
	}

	double get_square()
	{
		return (x2 - x1) * (y2 - y1);
	}
	
	void move(double x, double y)
	{
		x1 += x, x2 += x;
		y1 += y, y2 += y;
	}
	
	void input()
	{
		printf("请输入左下角坐标:\n");
		scanf("%lf%lf", &x1, &y1);
		printf("请输入右上角坐标:\n");
		scanf("%lf%lf", &x2, &y2);
	}
	void get_center(double & x, double & y)
	{
		x = (x1 + x2) / 2;
		y = (y1 + y2) / 2;
	}
};

int main()
{
	CRectangle a;
	CRectangle* p = &a;
	a.input();
	if (a.is_square())
		printf("是正方形\n");
	else
		printf("不是正方形\n");
	double x, y;
	p->get_center(x, y);
	printf("中心坐标为(%lf,%lf)\n", x, y);
	printf("你想怎么移动矩形呢？请输入向上和向右移动的单位:\n");
	scanf("%lf%lf", &x, &y);
	a.move(x, y);
	printf("移动完成\n");
	p->get_center(x, y);
	printf("现在中心坐标为(%lf,%lf)\n", x, y);
	printf("矩形的面积为：%lf\n", a.get_square());
	
	printf("程序结束\n");

	system("pause");
	return 0;
}