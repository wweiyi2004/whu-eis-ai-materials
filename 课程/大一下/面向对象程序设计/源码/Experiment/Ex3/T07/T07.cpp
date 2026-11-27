#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
class Account {
protected:
	double balance;
public:

	Account(double b)
	{
		balance = b;
	}
	double getBal()
	{
		return balance;
	}
	void withdraw(double x)
	{
		balance -= x;
	}
	void diposit(double x)
	{
		balance += x;
	}
};

class SavingAccount :public Account {
protected:
	double rate;
public:
	SavingAccount(double r, double b) :Account(b)
	{
		rate = r;
	}
	void calculate()
	{
		balance += ( rate * balance);
	}
};

class CheckingAccount :public Account {
protected:
	double srate;
public:
	CheckingAccount(double b, double s):Account(b)
	{
		srate = s;
	}
	void withdraw(double x)
	{
		balance = balance - x - x * srate;
	}

};
int main()
{
	Account a(10000);
	a.withdraw(100);
	a.diposit(59);
	cout << a.getBal() << endl;

	SavingAccount b(0.1, 20000);
	b.calculate();
	cout << b.getBal() << endl;

	CheckingAccount c(30000, 0.05);
	c.withdraw(1000);
	cout << c.getBal() << endl;
	return 0;
}