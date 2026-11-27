#include <iostream>
#include <string>

using namespace std;

class CStudent {
private:
	int num;
	string name;
	string id;
	int c1, c2, c3;
	int ave;
	int sum;
public:
	void display()
	{
		cout << "序号:" << num << endl;
		cout << "姓名:" << name << endl;
		cout << "学号:" << id << endl;
		cout << "第一门课的成绩:" << c1 << endl;
		cout << "第二门课的成绩:" << c2 << endl;
		cout << "第三门课的成绩:" << c3 << endl;
		cout << "该学生的平均成绩:" << ave << endl;
		cout << "该学生的总成绩:" << sum << endl;

		cout << endl;
	}

	void add(int nnum, string nname, string iid, int cc1, int cc2, int cc3)
	{
		num = nnum;
		name = nname;
		id = iid;
		c1 = cc1;
		c2 = cc2;
		c3 = cc3;
		sum = c1 + c2 + c3;
		ave = sum / 3;
	}
	void modnum()
	{
		num--;
	}
}p[55];

int cnt = 0;
void del(int x)
{
	for (int i = x; i < cnt - 1; i++)
	{
		p[i + 1].modnum();
		p[i] = p[i + 1];
	}
	cnt--;
}

int main()
{
	cout << "1、Display all information\n2、Add a student\n3、Delete a student\n4、Quit\n";
	char op ;

	p[cnt++].add(0, "[已脱敏]", "[已脱敏]", 100, 100, 100);
	p[cnt++].add(1, "student", "1111111", 100, 100, 100);
	while (cin >> op)
	{
		if (op == '1')
		{

			if (cnt == 0)
				cout << "无学生信息" << endl;
			else
			{
				for (int i = 0; i < cnt; i++)
					p[i].display();
				cout << endl;
			}

		}
		else if (op == '2')
		{
			if (cnt >= 49) cout << "满了，无法输入" << endl;
			else
			{
				string name;
				string id;
				int c1, c2, c3;
				cout << "请输入姓名:";
				cin >> name;
				cout << "请输入学号:";
				cin >> id;
				cout << "请输入三科成绩:";
				cin >> c1 >> c2 >> c3;
				p[cnt].add(cnt, name, id, c1, c2, c3);
				cnt++;

				cout << "添加成功" << endl;
			}
		}
		else if (op == '3')
		{
			int x;
			cin >> x;
			del(x);

			cout << "删除成功" << endl;
		}
		else if (op == '4')
		{
			cout << "程序结束" << endl;
			return 0;
		}
		else
		{
			cout << "请重新输入指令" << endl;
		}
	}
	return 0;
}