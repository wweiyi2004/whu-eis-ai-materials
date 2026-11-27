#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
using namespace std;
int main()
{
	double a, b, c;
	scanf("%lf%lf%lf", &a, &b, &c);
	double p = (a + b + c) / 2;
	double ans = sqrt(p * (p - a) * (p - b) * (p - c));
	printf("%.2lf\n", ans);
	return 0;
}