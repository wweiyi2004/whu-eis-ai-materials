#include <iostream>
#include <cstdio>
using namespace std;

class Rational {
private:
	int m, s;
	bool z;
public:
	Rational(int ss = 0, int mm = 1, bool zz = true)
	{
		z = zz;
		if (mm == 0)
			cout << "输入错误" << endl;
		if (ss != 0 && mm != 1)
		{
			int t = gcd(mm, ss);
			m = mm / t;
			s = ss / t;
		}
	}
	int gcd(int a, int b)
	{
		return b ? gcd(b, a % b) : a;
	}
	Rational operator+(Rational& oth)
	{
		int ss = (z? 1:-1)*s * oth.m + (oth.z? 1:-1)*oth.s * m;
		int mm = m * oth.m;
		bool zz = true;
		if (ss < 0)
		{
			zz = false;
			ss = -ss;
		}

		int t = gcd(ss, mm);
		Rational ans;
		ans.m = mm / t;
		ans.s = ss / t;
		ans.z = zz;
		return ans;
	}
	Rational operator-(Rational& oth)
	{
		int ss = (z ? 1 : -1) * s * oth.m + (oth.z ? -1 : 1) * oth.s * m;
		int mm = m * oth.m;
		bool zz = true;
		if (ss < 0)
		{
			zz = !zz;
			ss = -ss;
		}

		int t = gcd(ss, mm);
		Rational ans;
		ans.m = mm/t;
		ans.s = ss/t;
		ans.z = zz;
		return ans;
	}
	Rational operator *(Rational& oth)
	{
		Rational ans;
		ans.m = m * oth.m;
		ans.s = s * oth.s;
		int t = gcd(ans.m, ans.s);
		ans.m /= t;
		ans.s /= t;
		if (z && oth.z)
			ans.z = true;
		else if ((!z) && (!oth.z))
			ans.z = true;
		else
			ans.z = false;
		return ans;
	}
	void show()
	{
		if (!z) cout << "-";
		cout << s << "/" << m << endl;
	}

};

int main() {

	Rational a(1, 2, false);
	Rational b(2, 4, true);

	Rational jia = a + b;
	Rational jian = a - b;
	Rational cheng = a * b;

	jia.show();
	jian.show();
	cheng.show();


	return 0;
	
}