#include <iostream>
#include <string>

using namespace std;
const int maxn = 55;
int num[maxn];
string name[maxn];	
string id[maxn];
int c1[maxn], c2[maxn], c3[maxn];
int ave[maxn];
int sum[maxn];
void display(int x)
{
	cout << "序号:" << num[x] << endl;
	cout << "姓名:" << name[x] << endl;
	cout << "学号:" << id[x] << endl;
	cout << "第一门课的成绩:" << c1[x] << endl;
	cout << "第二门课的成绩:" << c2[x] << endl;
	cout << "第三门课的成绩:" << c3[x] << endl;
	cout << "该学生的平均成绩:" << ave[x] << endl;
	cout << "该学生的总成绩:" << sum[x] << endl;
	cout << endl;
}

void add(int nnum, string nname, string iid, int cc1, int cc2, int cc3)
{
	num[nnum] = nnum;
	name[nnum] = nname;
	id[nnum] = iid;
	c1[nnum] = cc1;
	c2[nnum] = cc2;
	c3[nnum] = cc3;
	sum[nnum] = c1[nnum] + c2[nnum] + c3[nnum];
	ave[nnum] = sum[nnum] / 3;
}

int cnt = 0;
void del(int x)
{
	for (int i = x; i < cnt - 1; i++)
	{
		name[i] = name[i + 1];
		id[i] = id[i + 1];
		c1[i] = c1[i + 1];
		c2[i] = c2[i + 1];
		c3[i] = c3[i + 1];
		sum[i] = sum[i + 1];
		ave[i] = ave[i + 1];
	}
	cnt--;
}

int main()
{
	cout << "1、Display all information\n2、Add a student\n3、Delete a student\n4、Quit\n";
	char op;

	add(cnt++, "[已脱敏]", "[已脱敏]", 100, 100, 100);
	add(cnt++, "student", "1111111", 100, 100, 100);
	while (cin >> op)
	{
		if (op == '1')
		{

			if (cnt == 0)
				cout << "无学生信息" << endl;
			else
			{
				for (int i = 0; i < cnt; i++)
					display(i);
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
				add(cnt++, name, id, c1, c2, c3);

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