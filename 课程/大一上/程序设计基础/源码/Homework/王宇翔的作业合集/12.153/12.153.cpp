for (int i = 1; i <= n; i++)
{
	for (int j = i; j <= n; j++)
	{
		int sum = 0;
		for (int k = i; k <= j; k++)
			sum += a[k];
		ans = max(sum, ans);
	}
}
//O(n^3)

//定义s[n]=a[1]+...+a[n],s[0]=0
for (int i = 1; i <= n; i++)
{
	cin >> a[i];
	s[i] = s[i - 1] + a[i];
}
for (int i = 1; i <= n; i++)
{
	for (int j = i; j <= n; j++)
	{
		ans = max(s[j] - s[i - 1], ans);
	}
}
//O(n^2)

//贪心法
for (int i = 1; i <= n; i++)
{
	if (sum >= 0)
	{
		sum += a[i];
		ans = max(sum, ans);
	}
	else
		sum = 0;
}
//O(n)