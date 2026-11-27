#include <iostream>
using namespace std;
class Fraction {
    int numerator, denominator;
public:
    Fraction(int a, int b); // 构造函数声明
    bool operator==(Fraction const& f) const;
    bool operator!=(Fraction const& f) const;
    bool operator>(Fraction const& f) const;
    bool operator>=(Fraction const& f) const;
    bool operator<(Fraction const& f) const;
    bool operator<=(Fraction const& f) const;
    Fraction operator+(Fraction const& f) const;
    Fraction operator-(Fraction const& f) const;
    Fraction operator*(Fraction const& f) const;
    Fraction operator/(Fraction const& f) const;
    friend std::istream& operator>>(std::istream&, Fraction& f);
    friend std::ostream& operator<<(std::ostream&, Fraction const& f);
private:
    void simplify();
};
// 构造函数定义
Fraction::Fraction(int a=0, int b=1) : numerator(a), denominator(b) {
    simplify();
}
// 比较运算符重载
bool Fraction::operator==(Fraction const& f) const {
    return numerator * f.denominator == denominator * f.numerator;
}
bool Fraction::operator!=(Fraction const& f) const {
    return !(*this == f);
}
bool Fraction::operator>(Fraction const& f) const {
    return numerator * f.denominator > denominator * f.numerator;
}
bool Fraction::operator>=(Fraction const& f) const {
    return !(*this < f);
}
bool Fraction::operator<(Fraction const& f) const {
    return numerator * f.denominator < denominator * f.numerator;
}
bool Fraction::operator<=(Fraction const& f) const {
    return !(*this > f);
}
// 算术运算符重载
Fraction Fraction::operator+(Fraction const& f) const {
    return Fraction(numerator * f.denominator + denominator * f.numerator, denominator * f.denominator);
}
Fraction Fraction::operator-(Fraction const& f) const {
    return Fraction(numerator * f.denominator - denominator * f.numerator, denominator * f.denominator);
}
Fraction Fraction::operator*(Fraction const& f) const {
    return Fraction(numerator * f.numerator, denominator * f.denominator);
}
Fraction Fraction::operator/(Fraction const& f) const {
    if (f.numerator == 0) {
        cout << "除数不能为0" << endl;
        return Fraction(0, 1); // 防止除以零
    }
    return Fraction(numerator * f.denominator, denominator * f.numerator);
}
// 简化函数
void Fraction::simplify() {
    int gcd = 1;
    int max = numerator > denominator ? numerator : denominator;
    for (int i = 2; i <= max; ++i) {
        if (numerator % i == 0 && denominator % i == 0) {
            gcd = i;
        }
    }
    numerator /= gcd;
    denominator /= gcd;
}
// 输入输出运算符重载
std::istream& operator>>(std::istream& in, Fraction& f) {
    in >> f.numerator >> f.denominator;
    f.simplify();
    return in;
}
std::ostream& operator<<(std::ostream& out, Fraction const& f) {
    out << f.numerator << '/' << f.denominator;
    return out;
}
int  main() {
    Fraction  a(1), b(1, 3);
    cin >> a >> b;

    cout << "a=  " << a << ",  b  =  " << b << endl;

    cout << a << "  +  " << b << "  =  " << a + b << endl;
    cout << a << "  -  " << b << "  =  " << a - b << endl;
    cout << a << "  *  " << b << "  =  " << a * b << endl;
    cout << a << "  /  " << b << "  =  " << a / b << endl;

    cout << "a  ==  b  is  " << (a == b) << endl;
    cout << "a  !=  b  is  " << (a != b) << endl;
    cout << "a  <=  b  is  " << (a <= b) << endl;
    cout << "a  >=  b  is  " << (a >= b) << endl;
    cout << "a  <  b  is  " << (a < b) << endl;
    cout << "a  >  b  is  " << (a > b) << endl;

    return  0;
}