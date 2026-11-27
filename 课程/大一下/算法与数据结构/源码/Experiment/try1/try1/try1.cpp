#include <iostream>
#include <string>
#include <algorithm>
#include "../Line/LineList.h"
using namespace std;
int main()
{
	LineList <int> a;
	a.push_back(1);
	a.push_back(2);
	a.insert(2, 30);
	cout << a << endl;
	return 0;
}