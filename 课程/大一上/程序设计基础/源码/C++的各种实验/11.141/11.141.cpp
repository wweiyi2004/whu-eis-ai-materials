#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <cstring>

using namespace std;
int main()
{
	char s[233],m[233];
	scanf("%s", s);
	scanf("%s", m);
	strcpy(s, m);
	printf("%s\n", s);
	strcpy(s + 1, m);
	printf("%s\n", s);
	return 0;
}