#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

class String {
private:
	char* s;
	int length;
public:
	String(int len)
	{
		length = len;
		s = new char[len + 1];
		memset(s, 0, sizeof(s));
	}
	String(const char* str) {
		length = strlen(str);
		s = new char[length + 1];
		strcpy(s, str);
	}
	String(String& oth)
	{
		length = oth.length;
		s = new char[length + 1];
		strcpy(s, oth.s);
	}
	
	~String() { delete[] s; }
	
	void Unionchar(const String& oth)
	{
		int newlength = length + oth.length;
		char* news = new char[newlength + 1];
		strcpy(news, s);
		strcat(news, oth.s);

		delete[] s;
		s = news;
		length = newlength;
	}

	void show()
	{
		cout << s << endl;
	}
	
};


int main()
{

	String a("abcde");
	String b("8844.43");
	a.show();
	b.show();
	String c = a;
	c.show();
	c.Unionchar(String(b));
	c.show();
	
	return 0;
}