#include <iostream>
#include <algorithm>
#include <cmath>

using namespace std;

const double PI = 3.1415;

class shape {
protected:
	
public:
	static double tt;
	virtual void area() const = 0;
	static void total() {
		cout << "总面积:" << tt << endl;
	}
};

double shape::tt = 0;

class triangle :public shape {
protected:
	double a, b, c;
public:
	triangle(double aa, double bb, double cc) :a(aa), b(bb), c(cc) {};

	virtual void area() const {
		double p = (a + b + c) / 2;
		double ans = sqrt(p * (p - a) * (p - b) * (p - c));
		cout << "面积为:" << ans << endl;
		tt += ans;
	}

};

class rectangle :public shape {
protected:
	double height, width;
public:
	rectangle(double h, double w) :height(h), width(w) {};
	
	virtual void area() const {
		double ans = width * height;
		cout << "面积为:" << ans << endl;
		tt += ans;
	}
};

class circle :public shape {
protected:
	double r;
public:
	circle(double rr) :r(rr) {};

	virtual void area() const {
		double ans = PI * r * r;
		cout << "面积为:" << ans << endl;
		tt += ans;
	}
};


int main()
{
	shape* shapes[6];

	shapes[0] = new triangle(3.0, 4.0, 5.0);
	shapes[1] = new triangle(5.0, 6.0, 7.0);
	shapes[2] = new rectangle(4.0, 5.0);
	shapes[3] = new rectangle(6.0, 7.0);
	shapes[4] = new circle(3.0);
	shapes[5] = new circle(4.0);

	

	for (int i = 0; i < 6; i++)
		shapes[i]->area();

	
	shape::total();

	for (int i = 0; i < 6; ++i) {
		delete shapes[i];
	}

	return 0;

}