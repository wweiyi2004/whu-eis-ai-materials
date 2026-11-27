#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
class CTeacher {
protected:
	string name, adress, phone;
	string title;
public:
	CTeacher(string n,string a,string p,string t):name(n),adress(a),phone(p),title(t){}
	void display();
};
void CTeacher::display()
{
	cout << "name:" << CTeacher::name << endl;
	cout << "adress:" << CTeacher::adress << endl;
	cout << "phonenumber:" << CTeacher::phone << endl;
}

class CCadre {
protected:
	string name, adress, phone, post;
public:
	CCadre(string n, string a, string p, string pp):name(n), adress(a), phone(p), post(pp) {}
	string get_post();
};

string CCadre::get_post()
{
	return post;
}
class CTeacherCadre :public CTeacher, public CCadre {
protected:
	int wage;
public:
	void show();
	CTeacherCadre(string n, string a, string p, string t, string pp, int w) :CTeacher(n, a, p, t), CCadre(n, a, p, pp), wage(w) {};
};
void CTeacherCadre::show()
{
	CTeacher::display();
	cout << "post:" << CCadre::get_post() << endl;
	cout << "wage:" << wage << endl;
}


int main()
{
	CTeacherCadre my("[已脱敏]", "whu", "11223344", "st", "udent", 2500);
	my.show();
	return 0;
}