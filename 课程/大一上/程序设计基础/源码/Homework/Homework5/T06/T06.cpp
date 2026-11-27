#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

struct fushu {
	double a, b;
}c1, c2, ans;

fushu add(fushu x1, fushu x2)
{
	fushu ans;
	ans.a = x1.a + x2.a;
	ans.b = x1.b + x2.b;
	return ans;
}

fushu minus(fushu x1, fushu x2)
{
	fushu ans;
	ans.a = x1.a - x2.a;
	ans.b = x1.b - x2.b;
	return ans;
}

fushu mul(fushu x1, fushu x2)
{
	fushu ans;
	ans.a = x1.a * x2.a - x1.b * x2.b;
	ans.b = x1.a * x2.b + x1.b * x2.a;
	return ans;
}

fushu div(fushu x1, fushu x2)
{
	double mi = x2.a * x2.a + x2.b * x2.b;
	fushu x2fu, ans;
	x2fu.a = x2.a;
	x2fu.b = -x2.b;
	ans = mul(x1, x2fu);
	ans.a /= mi;
	ans.b /= mi;
	return ans;
}

void main()
{
	printf("请分别输入这两个复数，格式为a+bi:\n");
	scanf("%lf+%lfi", &c1.a, &c1.b);
	scanf("%lf+%lfi", &c2.a, &c2.b);

	ans = add(c1, c2);
	printf("加法的结果为%lf%+lfi\n", ans.a, ans.b);

	ans =minus(c1, c2);
	printf("减法的结果为%lf%+lfi\n", ans.a, ans.b);

	ans = mul(c1, c2);
	printf("乘法的结果为%lf%+lfi\n", ans.a, ans.b);

	ans = div(c1, c2);
	printf("除法的结果为%lf%+lfi\n", ans.a, ans.b);

	system("pause");
}