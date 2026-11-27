#include <iostream>
#include "pch.h"
void swap(int &a, int& b)
{
	a ^= b;
	b ^= a;
	a ^= b;
}
char trans(char c)
{
	if ('a' <= c && c <= 'z') return ('A' - 'a' + c);
	if ('A' <= c && c <= 'Z') return ('a' - 'A' + c);
	return 'e';
}
int max(int a, int b)
{
	return a >= b ? a : b;
}
float ave(int a, int b)
{
	return (a * 1.0f + b * 1.0f) / 2.0f;
}