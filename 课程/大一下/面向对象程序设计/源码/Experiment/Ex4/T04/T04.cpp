#include <iostream>
#include <cstring>
using namespace std;

class Plane {
private:
	int capacity;
	int head;
	int economy;
	int mhead;
	int meco;
	bool* h;
	bool* e;
	string PlaneNum;
	string time;
public:
	Plane(int c, int hed, int eco,int mh,int me,string p,string t)
	{
		capacity = hed;
		head = hed;
		economy = eco;
		mhead = mh;
		meco = me;
		PlaneNum = p;
		time = t;
		h = new bool[head];
		e = new bool[economy];
		memset(h, false, sizeof(h));
		memset(e, false, sizeof(e));
	}

	string pn()
	{
		return PlaneNum;
	}

	string ti()
	{
		return time;
	}

	int dilhead()
	{
		int idx = -1;
		for (int i = 0; i < head; i++)
		{
			if (h[i] == false)
			{
				idx = i;
				break;
			}
		}
		h[idx] = true;
		return idx;
	}

	int dileco()
	{
		int idx = -1;
		for (int i = 0; i < economy; i++)
		{
			if (e[i] == false)
			{
				idx = i;
				break;
			}
		}
		e[idx] = true;
		return (idx == -1) ? idx : idx + head;
	}
	int mh()
	{
		return mhead;
	}

	int me()
	{
		return meco;
	}
};

class Customer {
private:
	string name;
	int seat;
	bool vip;
	int price;
	string vipnum;
	double discount;
	struct disc {
		string PlaneNum;
		string time;
	}travel[100];
	int cnt;
public:
	Customer() {
		cnt = 0;
	}
	void get_price(int p)
	{
		price = p;
	}
	void get_name(string n)
	{
		name = n;
	}
	void get_seat(int s) {
		seat = s;
	}
	void isvip(bool is) {
		vip = is;
	}

	void get_num(string n)
	{
		vipnum = n;
	}
	void get_discount(double d)
	{
		discount = d;
	}

	void get_disc(string p, string t)
	{
		if (cnt >= 100) cout << "记录满了" << endl;
		else
		{
			travel[cnt].PlaneNum = p;
			travel[cnt].time = t;
			cnt++;
		}
	}

	double dis()
	{
		return discount;
	}
	void show()
	{
		cout << "座位分配成功" << endl;
		cout << "座位号:" << seat << endl;
		cout << "票价:" << price << endl;
		cout << "航班号:" << travel[cnt - 1].PlaneNum << endl;
		cout << "会员:" <<( vip ? 'Y' : 'N' )<< endl;
		cout << "欢迎您的下次订购" << endl;
	}
};
int main()
{
	Plane p(200, 100, 100, 600, 400, "DH996", "2024-6-1");
	while (1)
	{
		Customer c;
		cout << "1)Please input 1 for member customer and type 0 for non-member customer" << endl;
		bool vip;
		cin >> vip;
		cout << "2)Please input Please type 1 for “first class” and type 3 for “Economy”" << endl;
		int choose = 0;
		cin >> choose;
		int op = 1;
		if (choose == 1)
		{
			int seat = p.dilhead();
			if (seat != -1)
			{
				c.isvip(vip);
				c.get_discount(0.8);
				c.get_name("[已脱敏]");
				c.get_seat(seat);
				c.get_price(p.mh() * c.dis());
				c.get_num("123456");
				c.get_disc(p.pn(), p.ti());
				c.show();
			}
			else
			{
				cout << "Do you accept Economy? 1 for yes and 0 for no" << endl;
				cin >> op;
				if(op==0)
					cout << "Please book next flight" << endl;
			}
		}
		else if(op)
		{
			int seat = p.dileco();
			if (seat != -1)
			{
				c.isvip(vip);
				c.get_discount(0.8);
				c.get_name("[已脱敏]");
				c.get_num("123456");
				c.get_disc(p.pn(), p.ti());
				c.get_seat(seat);
				c.get_price(p.me());
				c.show();
			}
			else
			{
				cout << "Please book next flight" << endl;
			}
		}
	}
	return 0;
}