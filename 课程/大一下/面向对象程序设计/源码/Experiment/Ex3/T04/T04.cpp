#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
class Book {
private:
	string name, num, writer, publish;
public:
	Book() {}
	Book(const string na, const string nu, const string w,const string p) :name(na), num(nu), writer(w), publish(p) {}
	void show_book()
	{
		cout << "name:" << name << endl;
		cout << "number:" << num << endl;
		cout << "writer:" << writer << endl;
		cout << "publisher:" << publish << endl;
	}
};
class Reader {
private:
	string name, ID;
	Book borrow[9];
	int cnt;
public:
	Reader(const string n,const string I) {
		name = n;
		ID = I;
		cnt = 0;
	}
	void lend(Book t)
	{
		if (cnt == 6)
		{
			cout << "不能再借了" << endl;
			return;
		}
		borrow[++cnt] = t;
	}
	void show()
	{
		cout << "reader:" << name << endl;
		cout << "ID:" << ID << endl;
		cout << "He/She borrowed " << cnt << " book(s):" << endl;
		for (int i = 1; i <= cnt; i++)
		{
			borrow[i].show_book();
			cout << endl;
		}
	}
};
int main()
{
	Book a1("dio","1","jy","xx");
	Book a2("cp","2", "jy", "xx");
	Book a3("tc","3", "lgz", "xx");
	Book a4("allmen","4", "sna", "xx");
	Book a5("gowest","5", "wce", "xx");
	Book a6("adream","6", "cxq", "xx");
	Reader I("[已脱敏]","191911451");
	I.lend(a1);
	I.lend(a2);
	I.lend(a3);
	I.lend(a4);
	I.lend(a5);
	I.lend(a6);

	I.show();
	return 0;
}