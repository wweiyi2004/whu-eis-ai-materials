#include <iostream>
#include <cstdio>
#include <algorithm>

using namespace std;
class CStudent {
protected:
	
	int eng, math;

public:
	CStudent(int e, int m) :eng(e), math(m) {};
	virtual void Average() {};
};

class CStudentLiberalArts :public CStudent {
protected:
	int politic, geog, history, art;
public:
	CStudentLiberalArts(int e, int p, int m, int g, int h, int a) :CStudent(e, m), politic(p), geog(g), history(h), art(a) {};

	void set(int e, int p, int m, int g, int h, int a) {
		eng = e;
		politic = p;
		math = m;
		geog = g;
		history = h;
		art = a;
	}
	void show() {
		cout << "成绩:" << endl;
		cout << "English:" << eng << endl;
		cout << "Politic:" << politic << endl;
		cout << "Math:" << math << endl;
		cout << "Geografy:" << geog << endl;
		cout << "History:" << history << endl;
		cout << "Art:" << art << endl;
	}

	virtual void Average() {
		int ave = eng + politic + math + geog + history + art;
		ave /= 6;
		cout << "平均分:" << ave << endl;
	}

};


class CStudentScience :public CStudent {
protected:
	int phy, che, com, pro;
public:
	CStudentScience(int e, int p, int m, int c, int co, int pr) :CStudent(e, m), phy(p), che(c), com(co), pro(pr) {};
	void set(int e, int p, int m, int c, int co, int pr) {
		eng = e;
		phy = p;
		math = m;
		che = c;
		com = co;
		pro = pr;
	}
	void show() {
		cout << "成绩:" << endl;
		cout << "English:" << eng << endl;
		cout << "Physics:" << phy << endl;
		cout << "Math:" << math << endl;
		cout << "Chemistry:" << che << endl;
		cout << "Computer:" << com << endl;
		cout << "Program:" << pro << endl;
	}
	
	virtual void Average() {
		int ave = eng + phy + math + che + com + pro;
		ave /= 6;
		cout << "平均分:" << ave << endl;
	}
};


int main()
{
	CStudent* pStu[4];

	pStu[0] = new CStudentLiberalArts(85, 90, 78, 92, 88, 95);
	pStu[1] = new CStudentLiberalArts(80, 85, 75, 89, 84, 90);

	pStu[2] = new CStudentScience(88, 92, 81, 87, 90, 85);
	pStu[3] = new CStudentScience(85, 89, 82, 85, 88, 84);

	int i = 0;
	while (i < 4) {
		pStu[i]->Average();
		++i;
	}

	for (i = 0; i < 4; ++i) {
		delete pStu[i];
	}

	return 0;

}