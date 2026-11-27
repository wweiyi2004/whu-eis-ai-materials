#include <iostream>
#include <cstdio>
#include <algorithm>
#include <complex>
using namespace std;
int main()
{
	complex <double> c1, c2;
	double real1, real2, imag1, imag2;
	cout << "请输入第一个复数的实部和虚部：" << endl;
	cin >> real1 >> imag1;
	cout << "请输入第二个复数的实部和虚部：" << endl;
	cin >> real2 >> imag2;
	c1 = complex<double>(real1, imag1);
	c2 = complex<double>(real2, imag2);
	cout << "两个复数的和为:" << c1 + c2 << endl;
	cout << "两个复数的差为:" << c1 - c2 << endl;
	cout << "两个复数的积为:" << c1 * c2 << endl;
	cout << "两个复数的商为:" << c1 / c2 << endl;
	cout << "第一个复数的实部和虚部为:" << c1.real() << " " << c1.imag() << endl;
	cout << "第二个复数的实部和虚部为:" << c2.real() << " " << c2.imag() << endl;
	cout << "两个复数的模分别为:" << abs(c1) << " " << abs(c2) << endl;
	cout << "两个复数分别的共轭复数为:" << conj(c1) << " " << conj(c2) << endl;
	cout << "两个复数分别的幅角为:" << arg(c1) << " " << arg(c2) << endl;

	return 0;
}