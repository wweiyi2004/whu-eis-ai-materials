#include <iostream>
using namespace std;
class  A
{
public:
	// 构造函数不能是虚函数
	A() { };
	// 析构函数是虚函数
	virtual  ~A()
	{
		cout << "A::destructor\n";
	};
};
class  B : public A
{
public:
	B() { };
	// 虚析构函数
	~B()
	{
		cout << "B::destructor\n";
	};
};

int main()
{
	A* pA = new  B;
	// .  .  .  .  .  . 
	delete   pA;
	/*先调用派生类B的析构函数，再调用基类A的析构函数*/
}