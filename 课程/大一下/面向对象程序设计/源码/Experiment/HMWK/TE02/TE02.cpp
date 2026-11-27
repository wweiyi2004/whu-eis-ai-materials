#include <iostream>
using namespace std;
class Shape {
public:
	double t;
	int ntype;
	double s;
	Circle* pCir;
	Tri* pTri;
	CRect* pRect;
public:
	void area();
	void area(Shape*, int);
};
class Circle {
private:
	double r; double s;
public:
	Circle(int a) { r = a; }
	static int ntype;
	void area() { s = PI * r * r; cout << "the area of cir is: " << s << endl; }
};
int Circle::ntype = 0;
class CRect {
private:
	double wi, hi; 	double s;
	double xl, yl;
public:
	static int ntype;
	CRect(double w, double h) { wi = w; hi = h; }
	void area() {
		s = hi * wi;
		cout << "the area of cir is: " << s << endl;
	}
}; int CRect::ntype = 1;
class Tri {
private:
	double a, b, c; double s;
public:
	static int ntype;
	Tri(double ai, double bi, double ci) { a = ai; b = bi; c = ci; }
	void area() {
		double p = (a + b + c) / 2;
		s = sqrt(p * (p - a) * (p - b) * (p - c));
		cout << "the area of cir is: " << s << endl;
	}
}; int Tri::ntype = 2;
void Shape::area(Shape* pShape, int ntypeobj) {
	ntype = ntypeobj;
	switch (ntype) {
	case 0://circle
		pCir = (Circle*)pShape;	pCir->area(); break;
	case 1:
		pRect = (CRect*)pShape; pRect->area(); break;
	case 2:
		pTri = (Tri*)pShape; pTri->area();	break;
	default:
		break;
	}
}
int main()
{
	Tri triobj(3, 4, 5);
	CRect rectobj(4, 5);
	Circle cirobj(5);
	Shape* pshobj;
	Shape shobj;
	pshobj = (Shape*)&rectobj;
	shobj.area(pshobj, rectobj.ntype);
	return 0;
} // 
