#include <iostream>
#include <cmath>
using namespace std;
class RationalNumber {
private:
	int mother, son;
public:
	RationalNumber(int s=0, int m=1)
	{
		mother = m;
		son = s;
		if (m == 0)
		{
			cout << "error" << endl;;
		}
		if (mother < 0)
		{
			son = -son;
			mother = -mother;
		}
		int t = gcd(abs(mother), abs(son));
		mother /= t;
		son /= t;

	}

	int gcd(int a, int b)
	{
		return b ? gcd(b, a % b) : a;
	}

	RationalNumber operator+(RationalNumber& oth)
	{
		RationalNumber ans = RationalNumber(son * oth.mother + oth.son * mother, mother * oth.mother);
		return ans;
	}

	RationalNumber operator-(RationalNumber& oth)
	{
		RationalNumber ans = RationalNumber(son * oth.mother + (-oth.son) * mother, mother * oth.mother);
		return ans;
	}
	
	RationalNumber operator*(RationalNumber& oth)
	{
		RationalNumber ans = RationalNumber(son * oth.son, mother * oth.mother);
		return ans;
	}

	RationalNumber operator/(RationalNumber& oth)
	{
		RationalNumber ans = RationalNumber(son * oth.mother, mother * oth.son);
		return ans;
	}

	bool operator<(RationalNumber& oth)
	{
		return son * (oth.mother) < oth.son * mother;
	}

	bool operator<=(RationalNumber& oth)
	{
		return son * (oth.mother) <= oth.son * mother;
	}

	bool operator>(RationalNumber& oth)
	{
		return son * (oth.mother) > oth.son * mother;
	}

	bool operator>=(RationalNumber& oth)
	{
		return son * (oth.mother) >= oth.son * mother;
	}

	bool operator==(RationalNumber& oth)
	{
		return son * (oth.mother) == oth.son * mother;
	}

	RationalNumber& operator=(RationalNumber& oth)
	{
		RationalNumber ans(oth.son, oth.mother);
		return ans;
	}

	void show()
	{
		if (son == 0)
			cout << 0 << endl;
		else
		{
			cout << son << "/" << mother << endl;
		}
	}
};

int main()
{
	RationalNumber a(1, 2);
	RationalNumber b(3, 4);

	RationalNumber jia = a + b;
	RationalNumber jian = a - b;
	RationalNumber cheng = a * b;
	RationalNumber chu = a / b;

	bool da = (a > b);
	bool xiao = (a < b);
	RationalNumber c = b;

	a.show();
	b.show();
	jia.show();
	jian.show();
	cheng.show();
	chu.show();
	c.show();

	if (da)cout << "ok" << endl;
	else cout << "uok" << endl;

	if (xiao)cout << "ok" << endl;
	else cout << "uok" << endl;
	return 0;
}