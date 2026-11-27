#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <string>
using namespace std;
int main()
{
	char big[] = { 'D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z','A','B','C' };
	char sma[] = { 'd','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','a','b','c' };
	char obig[] = { 'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z' };
	char osma[] = { 'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z' };
	string s;
	int op;
	cin >> op;
	if (op == 1)
	{
		while (cin >> s)
		{
			for (int i = 0; i < s.length(); i++)
			{
				if (s[i] >= 'A' && s[i] <= 'Z')
					cout << big[s[i] - 'A'];
				else if (s[i] >= 'a' && s[i] <= 'z')
					cout << sma[s[i] - 'a'];
				else
					cout << " ";
			}
			cout << " ";
		}
	}
	else
	{
		while (cin >> s)
		{
			for (int i = 0; i < s.length(); i++)
			{
				if (s[i] >= 'A' && s[i] <= 'Z')
					cout << obig[s[i] - 'D'];
				else if (s[i] >= 'a' && s[i] <= 'z')
					cout << osma[s[i] - 'd'];
				else
					cout << " ";
			}
			cout << " ";
		}
	}
	return 0;
}