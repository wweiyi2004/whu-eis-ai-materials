#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#include <list>
#include "../dsalib/SingleLinkedList.h"
using namespace std;
struct Student {
	int id;
	string name;
	float age;
	double score;

	friend ostream& operator<<(ostream&, const Student&);
};
ostream& operator<<(ostream& os, const Student& rhs)
{
	os << rhs.id << " " << rhs.name<< " " << rhs.age << " " << rhs.score;
	return os;
}

int main()
{
	list<Student> a;
	SingleLinkedList<Student> b;

	a.push_back(Student{ 1, "[已脱敏]", 19, 100 });
	a.push_back(Student{2, "stu", 18, 100});

	auto it = a.begin();
	advance(it, 1);

	a.insert(it, Student{ 3, "teacher", 20, 150 });

	for (auto& i : a)
	{
		cout << i << " ";
		cout << endl;
	}
	cout << endl;
	cout << endl;
	b.push_back(Student{ 1, "[已脱敏]", 19, 100 });
	b.push_back(Student{ 2, "stu", 18, 100 });
	b.insert(1, Student{ 3, "teacher", 20, 150 });

	b.str(true);
}