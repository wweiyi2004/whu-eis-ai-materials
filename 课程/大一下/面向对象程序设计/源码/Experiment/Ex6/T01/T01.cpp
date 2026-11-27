#include <iostream>
#include <fstream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;


class Contacter {
private:
	string name;
	string number;
	string vary;
	string email;
public:
	Contacter(string n, string num, string v, string e) :
		name(n), number(num), vary(v), email(e) {};

	void display()
	{
		cout << name << " " << number << " " << vary << " " << email << endl;
	}
	string get_name() const {
		return name;
	}
	string get_number() const {
		return number;
	}
	string get_email() const {
		return email;
	}
	string get_vary() const {
		return vary;
	}
	friend bool cmp(const Contacter& x, const Contacter& y);

};
bool cmp(const Contacter& x, const Contacter& y) {
	return x.name < y.name;
}

vector<Contacter> vary1;
vector<Contacter> vary2;
vector<Contacter> vary3;



void show() {
	cout << "1.查看" << endl;
	cout << "2.增加" << endl;
	cout << "3.修改" << endl;
	cout << "4.删除" << endl;
	cout << "5.排序" << endl;
	cout << "6.显示联系人" << endl;
	cout << "7.保存修改" << endl;
	cout << "8.退出" << endl;
}
void choose() {
	cout << "1.办公类 2.个人类 3.商务类" << endl;
}
void save() {
	fstream outfile;
	outfile.open("List.dat", ios::out);
	if (!outfile)
	{
		cout << "保存失败" << endl;
		return;
	}
	vector<Contacter>* p = &vary1;
	for (int i = 0; i < p->size(); i++)
	{
		outfile << (*p)[i].get_vary() << " " << (*p)[i].get_name() << " " << (*p)[i].get_number() << " " << (*p)[i].get_email() << endl;
	}

	p = &vary2;
	for (int i = 0; i < p->size(); i++)
	{
		outfile << (*p)[i].get_vary() << " " << (*p)[i].get_name() << " " << (*p)[i].get_number() << " " << (*p)[i].get_email() << endl;
	}

	p = &vary3;
	for (int i = 0; i < p->size(); i++)
	{
		outfile << (*p)[i].get_vary() << " " << (*p)[i].get_name() << " " << (*p)[i].get_number() << " " << (*p)[i].get_email() << endl;
	}

	outfile.close();
	cout << "保存成功" << endl;
}
int main()
{
	fstream infile;
	infile.open("List.dat");
	if (!infile)
	{
		cout << "打开文件失败" << endl;
		abort();
	}

	string name, number, vary, email;

	while (infile >> vary >> name >> number >> email) {
		vector<Contacter>* p = nullptr;
		if (vary == "办公类")
			p = &vary1;
		else if (vary == "个人类")
			p = &vary2;
		else if (vary == "商务类")
			p = &vary3;

		if (p) {
			p->push_back(Contacter(name, number, vary, email));
		}
		else {
			cout<< "未知类别: " << vary << endl;
			break;
		}
	}

	infile.close();



	int x;
	while (1)
	{
		show();
		cin>>x;
		if (x == 1) {
			choose();
			int op;
			cin >> op;
			vector<Contacter>* p=nullptr;
			if (op == 1)
				p = &vary1;
			else if (op == 2)
				p = &vary2;
			else if (op == 3)
				p = &vary3;
			cout << endl;
			if (p->size() == 0) cout << "无" << endl;
			else
			for (int i = 0; i < p->size(); i++)
			{
				cout << i+1 << ":";
				(*p)[i].display();
			}
			cout << endl;
		}
		else if (x == 2) {
			choose();
			int op;
			cin >> op;
			vector<Contacter>* p=nullptr;
			string vary;
			if (op == 1)
				p = &vary1,vary="办公类";
			else if (op == 2)
				p = &vary2,vary="个人类";
			else if (op == 3)
				p = &vary3,vary="商务类";
			string name, number, email;
			cout << "请输入姓名:";
			cin >> name;
			cout << endl;

			cout << "请输入电话号码:";
			cin >> number;
			cout << endl;

			cout << "请输入电子邮件:";
			cin >> email;
			cout << endl;
			p->push_back(Contacter(name, number, vary, email));

			cout << "增加成功" << endl;
		}
		else if (x == 3)
		{
			choose();
			int op;

			cin >> op;
			vector<Contacter>* p=nullptr;
			if (op == 1)
				p = &vary1;
			else if (op == 2)
				p = &vary2;
			else if (op == 3)
				p = &vary3;

			string name;
			cout << "请输入你要修改的人的姓名:" << endl;
			cin >> name;
			int idx = -1;
			for (int i = 0; i < p->size(); i++)
			{
				if ((*p)[i].get_name() == name)
				{
					idx = i;
					break;
				}
			}
			if (idx == -1) cout << "查无此人" << endl;
			else
			{
				p->erase(p->begin() + idx);
				string number, vary, email;
				cout << "请选择新的类别:" << endl;
				choose();
				cin >> op;
				vector<Contacter>* p=nullptr;
				if (op == 1)
					p = &vary1, vary = "办公类";
				else if (op == 2)
					p = &vary2, vary = "个人类";
				else if (op == 3)
					p = &vary3, vary = "商务类";
				cout << "请输入新的手机号:" << endl;
				cin >> number;
				cout << "请输入新的电子邮件:" << endl;
				cin >> email;

				p->push_back(Contacter(name, number, vary, email));

				cout << "修改成功" << endl;
			}
		}
		else if (x == 4) {
			choose();
			int op;

			cin >> op;
			vector<Contacter>* p=nullptr;
			if (op == 1)
				p = &vary1;
			else if (op == 2)
				p = &vary2;
			else if (op == 3)
				p = &vary3;

			string name;
			cout << "请输入你要删除的人的姓名:" << endl;
			cin >> name;
			int idx = -1;
			for (int i = 0; i < p->size(); i++)
			{
				if ((*p)[i].get_name() == name)
				{
					idx = i;
					break;
				}
			}
			if (idx == -1) cout << "查无此人" << endl;
			else
			{
				p->erase(p->begin() + idx);
				cout << "删除成功" << endl;
			}
		}
		else if (x == 5){
			sort(vary1.begin(), vary1.end(), cmp);
			sort(vary2.begin(), vary2.end(), cmp);
			sort(vary3.begin(), vary3.end(), cmp);
			cout << "排序完成" << endl;
		}
		else if (x == 6) {
			cout << endl;
			vector<Contacter>* p = &vary1;
			cout << "办公类" << endl;
			if (p->size() == 0) cout << "无" << endl;
			else
			for (int i = 0; i < p->size(); i++)
			{
				cout << i+1 << ":";
				(*p)[i].display();
			}

			p = &vary2;
			cout << "个人类" << endl;
			if (p->size() == 0) cout << "无" << endl;
			else
			for (int i = 0; i < p->size(); i++)
			{
				cout << i+1 << ":";
				(*p)[i].display();
			}

			p = &vary3;
			cout << "商务类" << endl;
			if (p->size() == 0) cout << "无" << endl;
			else
			for (int i = 0; i < p->size(); i++)
			{
				cout << i+1 << ":";
				(*p)[i].display();
			}
			cout << endl;
		}
		else if (x == 7) {
			save();
		}
		else if (x == 8) {
			save();
			break;
		}
	}
	return 0;
}