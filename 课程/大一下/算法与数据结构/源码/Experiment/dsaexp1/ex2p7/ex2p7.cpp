#include <iostream>
#include <string>
#include <algorithm>
#include "../dsa/Cstu.h"
using namespace std;
int main()
{
	Cstu stu(1, "[已脱敏]", 19.0, 100.0);
	cout << stu.str() << endl << endl;
	

	cout << "接下来是重载运算符的方式:" << endl;
	cout << stu << endl;
	return 0;
}