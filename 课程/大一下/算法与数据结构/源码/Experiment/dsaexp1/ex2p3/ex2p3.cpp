#include <iostream>
#include <algorithm>
#include <vector>
#include "../dsa/Cstu.h"
using namespace std;

int main()
{
	vector <Cstu> a;
	a.push_back(Cstu(1, "[已脱敏]", 19, 100));
	a.push_back(Cstu(2, "student", 18, 100));
	a.insert(a.begin() + 1, Cstu(3, "teacher", 30, 180.0));

	for (auto& s : a)
	{
		cout << s.showid() << " " << s.showname() << " " << s.showage() << " " << s.showscore() << endl;
	}
	return 0;
}