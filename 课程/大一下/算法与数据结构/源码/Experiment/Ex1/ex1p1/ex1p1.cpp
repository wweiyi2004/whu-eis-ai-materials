#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
int main(int argc,char* argv[])
{
	if (argc != 3) 
	{
		cout << "Usage: " << argv[0] << endl;
		return 1;
	}
	int a = stoi(argv[1]);
	int b = stoi(argv[2]);
	cout << "两个命令行参数为:" << a << "和" << b << endl;
	cout << "它们的和为:" << a + b << endl;
	vector<string> s = { "Hello","C++","World","!" };
	for (int i=0;i<s.size();i++)
		cout << s[i] << " ";
	return 0;
}