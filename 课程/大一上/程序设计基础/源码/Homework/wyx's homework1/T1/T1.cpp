#include <iostream>
using namespace std;
int main()
{
	char c;
	cin >> c;
	if (c == 'A' || c == 'a') cout << 4 << endl;
	else if (c == 'B' || c == 'b') cout << 3 << endl;
	else if (c == 'C' || c == 'c') cout << 2 << endl;
	else if (c == 'D' || c == 'd') cout << 1 << endl;
	else if (c == 'E' || c == 'e') cout << 0 << endl;
	else cout << "error" << endl;
	return 0;
}