#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;
const double eps = 0.00001;

class CMatrix {
private:
	double* _items;
	int hang, lie;

public:
	static int count;
	CMatrix(int n = 0, int m = 0)
	{
		hang = n;
		lie = m;
		_items = new double[n * m]();
		count++;
	}
	CMatrix(int n, int m, double* a)
	{
		hang = n;
		lie = m;
		_items = new double[n * m];
		for (int i = 0; i < n * m; i++)
			_items[i] = a[i];
		count++;
	}
	CMatrix(const CMatrix& rhs)
	{
		hang = rhs.hang;
		lie = rhs.lie;
		_items = new double[hang * lie];
		for (int i = 0; i < hang * lie; i++)
			_items[i] = rhs._items[i];
		count++;
	}
	~CMatrix() {
		delete[] _items;
	}
	double& operator()(int n, int m)
	{
		return _items[(n - 1) * lie + (m - 1)];
	}

	bool operator==(CMatrix& oth)
	{
		if (hang != oth.hang || lie != oth.lie)
			return false;
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
			{
				if (fabs((*this)(i, j) - oth(i, j)) > eps)
					return false;
			}
		}
		return true;
	}

	bool operator!=(CMatrix& oth)
	{
		if ((*this) == oth)
			return false;
		return true;
	}

	void operator=(CMatrix& oth)
	{
		if (this == &oth) return;

		hang = oth.hang;
		lie = oth.lie;

		double* newspace = new double[hang * lie];
		for (int i = 0; i < hang * lie; i++)
		{
			newspace[i] = oth._items[i];
		}

		delete[] _items;
		_items = newspace;
	}

	CMatrix operator+(CMatrix& oth)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] + oth._items[i];

		return ans;
	}

	CMatrix operator+(double x)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] + x;
		return ans;
	}

	CMatrix operator-(CMatrix& oth)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] - oth._items[i];
		return ans;
	}

	CMatrix operator-(double x)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] - x;
		return ans;
	}

	CMatrix operator*(double x)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] * x;

		return ans;
	}

	CMatrix operator*(CMatrix& oth)
	{
		if (lie != oth.hang) {
			cout << "Matrix dimensions do not match for multiplication." << endl;
			return CMatrix(0, 0);
		}
		CMatrix ans(hang, oth.lie);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= oth.lie; j++)
			{
				ans(i, j) = 0;
				for (int k = 1; k <= lie; k++)
					ans(i, j) += (*this)(i, k) * oth(k, j);
			}
		}
		return ans;
	}

	CMatrix operator/(double x)
	{
		CMatrix ans(hang, lie);
		for (int i = 0; i < hang * lie; i++)
			ans._items[i] = _items[i] / x;

		return ans;
	}

	void trans()
	{
		CMatrix ans(lie, hang);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				ans(j, i) = (*this)(i, j);
		}
		swap(hang, lie);
		delete[] _items;
		_items = new double[hang * lie];
		for (int i = 0; i < hang * lie; i++) {
			_items[i] = ans._items[i];
		}
	}

	void show()
	{
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				cout << setw(8) << (*this)(i, j);
			cout << endl;
		}
	}

	void save()
	{
		fstream outfile;
		outfile.open("ans.txt", ios::out);
		if (!outfile)
		{
			cout << "wrong" << endl;
			abort();
		}
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				outfile << setw(8) << (*this)(i, j);
			outfile << endl;
		}
		outfile.close();
	}

	bool is_square() {
		return hang == lie;
	}

	int get_hang()
	{
		return hang;
	}

	int get_lie()
	{
		return lie;
	}

	void set_e()
	{
		if (!is_square())
		{
			cout << "Can't make it!" << endl;
			return;
		}

		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
			{
				if (i == j) (*this)(i, j) = 1;
				else (*this)(i, j) = 0;
			}
		}
	}

	int get_count() {
		return count;
	}

	void expand(CMatrix &oth)
	{
		if (hang != oth.hang)
		{
			cout << "失败" << endl;
			return;
		}
		CMatrix ans(hang, lie + oth.lie);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				ans(i, j) = (*this)(i, j);
		}
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= oth.lie; j++)
				ans(i, j + lie) = oth(i, j);
		}

		delete[] _items;
		_items = new double[ans.hang * ans.lie];
		hang = ans.hang;
		lie = ans.lie;
		for (int i = 0; i < hang * lie; i++)
			_items[i] = ans._items[i];
	}

	double get_max()
	{
		double ans = (*this)(1, 1);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				ans = max(ans, (*this)(i, j));
		}
		return ans;
	}

	double get_min()
	{
		double ans = (*this)(1, 1);
		for (int i = 1; i <= hang; i++)
		{
			for (int j = 1; j <= lie; j++)
				ans = min(ans, (*this)(i, j));
		}
		return ans;
	}
};

int CMatrix::count = 0;

int main() {

	CMatrix mat1(3, 3);
	double initData[9] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	CMatrix mat2(3, 3, initData);


	cout << "mat2:" << endl;
	mat2.show();

	mat2.save();

	CMatrix mat3(mat2);
	cout << "mat3 (复制构造自 mat2):" << endl;
	mat3.show();


	mat1 = mat2;
	cout << "mat1 (赋值为 mat2):" << endl;
	mat1.show();


	CMatrix mat4 = mat1 + mat2;
	cout << "mat4 (mat1 + mat2):" << endl;
	mat4.show();

	CMatrix mat5 = mat1 - mat2;
	cout << "mat5 (mat1 - mat2):" << endl;
	mat5.show();


	CMatrix mat6 = mat1 * 2.0;
	cout << "mat6 (mat1 * 2.0):" << endl;
	mat6.show();


	CMatrix mat7 = mat1 * mat2;
	cout << "mat7 (mat1 * mat2):" << endl;
	mat7.show();


	CMatrix mat8 = mat1 / 2.0;
	cout << "mat8 (mat1 / 2.0):" << endl;
	mat8.show();


	mat1.trans();
	cout << "mat1 (转置后):" << endl;
	mat1.show();


	if (mat1.is_square())
		cout << "mat1 是方阵" << endl;
	else
		cout << "mat1 不是方阵" << endl;


	mat1.set_e();
	cout << "mat1 (设置为单位矩阵):" << endl;
	mat1.show();


	double initData2[9] = { 10, 11, 12, 13, 14, 15, 16, 17, 18 };
	CMatrix mat9(3, 3, initData2);
	mat1.expand(mat9);
	cout << "mat1 (扩展后):" << endl;
	mat1.show();


	cout << "mat1 的最大值: " << mat1.get_max() << endl;
	cout << "mat1 的最小值: " << mat1.get_min() << endl;


	cout << "mat1 的行数: " << mat1.get_hang() << endl;
	cout << "mat1 的列数: " << mat1.get_lie() << endl;


	cout << "CMatrix 实例数量: " << mat1.get_count() << endl;



	return 0;
}
