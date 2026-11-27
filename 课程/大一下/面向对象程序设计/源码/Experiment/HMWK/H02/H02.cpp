#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
using namespace std;

class Student {
private:
	string name;
public:
	Student(string n):name(n){}
	static int money;
	void Contribute(int x)
	{
		money += x;
	}
	void Spend(int x)
	{
		money -= x;
	}
	static void Display()
	{
		cout << "now 班费 is:" << money << "元" << endl;
	}
};
int Student::money = 0;
int main()
{
	Student a("[已脱敏]");
	Student b("iiiywwei");
	a.Contribute(100);
	a.Display();

	b.Spend(50);
	b.Display();


	Student::Display();
	return 0;
}