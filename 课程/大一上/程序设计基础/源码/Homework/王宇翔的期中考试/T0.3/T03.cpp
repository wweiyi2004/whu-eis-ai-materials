#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
int main()
{
	char c;
	long long b1[40], b2[40];
	long long ans11 = 0, ans12 = 0, ans13 = 0, ans14 = 0;
	long long ans21 = 0, ans22 = 0, ans23 = 0, ans24 = 0;

	for (int i = 1; i <= 32; i++)
	{
		cin >> c;
		b1[i] = c - '0';
	}
	for (int i = 1; i <= 32; i++)
	{
		cin >> c;
		b2[i] = c - '0';
	}
	long long act = 1;
	for (int i = 1; i <= 8; i++)
	{
		ans11 += act * b1[9 - i];
		ans12 += act * b1[17 - i];
		ans13 += act * b1[25 - i];
		ans14 += act * b1[33 - i];
		act *= 2;
	}
	cout << ans11 << "." << ans12 << "." << ans13 << "." << ans14 << endl;

	act = 1;
	for (int i = 1; i <= 8; i++)
	{
		ans21 += act * b2[9 - i];
		ans22 += act * b2[17 - i];
		ans23 += act * b2[25 - i];
		ans24 += act * b2[33 - i];
		act *= 2;
	}
	cout << ans21 << "." << ans22 << "." << ans23 << "." << ans24 << endl;

	long long ans1 = 1ll * ans11 * (1ll << 24) + 1ll * ans12 * (1ll << 16) + 1ll * ans13 * (1ll << 8) + 1ll * ans14;
	long long ans2 = 1ll * ans21 * (1ll << 24) + 1ll * ans22 * (1ll << 16) + 1ll * ans23 * (1ll << 8) + 1ll * ans24;
	cout << (long long)(ans1 - ans2) - 1 << endl;
	return 0;
}
