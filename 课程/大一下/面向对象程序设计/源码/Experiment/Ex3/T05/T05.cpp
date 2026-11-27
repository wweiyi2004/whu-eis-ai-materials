#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
using namespace std;
class Mat {
protected:
	int row, col;
	int len;
	int* data;
public:
	static int CountMat;

public:
	Mat(int r, int c, int* d,int l) :row(r), col(c), data(d),len(l) {
		CountMat++;
	}
	int getr()
	{
		return row;
	}
	int getc()
	{
		return col;
	}
	int get(int x, int y)
	{
		if (x * col + y >= len)
		{
			cout << "none" << endl;
			return -1;
		}
		return data[x * col + y];
	}
	void show()
	{
		cout << row << "行" << col << "列矩阵:" << endl;
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < col; j++)
				cout << get(i, j) << " ";
			cout << endl;
		}
	}
};

int Mat::CountMat = 0;

class Smat:public Mat{
protected:
	int len;
	int corow;
public:
	static int CountSmat;
public:
	Smat(int cr,int*d,int l):corow(cr),Mat(cr,cr,d,l),len(l){
		CountSmat++;
	}
	void display()
	{
		show();
		cout << "是方阵" << endl;
	}
};
int Smat::CountSmat = 0;

int main()
{
	int a[] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
	Mat t(2, 8, a, 16);
	Smat p(4, a, 16);
	t.show();
	p.display();
	cout << "创建了" << t.CountMat << "个矩阵" << endl;
	cout << "创建了" << p.CountSmat << "个方阵" << endl;
	return 0;

}