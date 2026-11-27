#include<iostream>  

using namespace std;

int main() {

	int num, jz;

	char Hex[16] = { '0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F' };

	cin >> num >> jz;

	if (num < 0 || jz < 2 || jz > 16) {

		cout << "Invalid input!";

		return 0;

	}

	int i = 0;

	int result[50];

	do {

		result[i] = num % 16; // 计算num除以16的余数  

		num = num / 16; // 更新num的值  

		i++;

	} while (num != 0);

	i--;

	for (int j = i; j >= 0; j--)

		cout << Hex[result[j]]; // 使用Hex数组的正确索引进行输出  

	cout << endl;

	return 0;

}