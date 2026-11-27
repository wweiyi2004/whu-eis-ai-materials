#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;

const int maxn = 100005;
int n, m;
int a[maxn];
struct tree {
	int l, r;
	int dat, tag;
}t[maxn<<2];
void pushup(int k)
{
	t[k].dat = (t[k << 1].dat + t[k << 1 | 1].dat);
}
void build(int k, int l, int r)
{
	t[k].l = l, t[k].r = r;
	if (l == r)
	{
		t[k].dat = a[l];
		return;
	}
	int mid = l + (r - l) / 2;
	build(k << 1, l, mid);
	build(k << 1 | 1, mid + 1, r);
	pushup(k);
}
void pushdown(int k)
{
	if (t[k].tag)
	{
		t[k << 1].dat += (t[k].tag * (t[k << 1].r - t[k << 1].l + 1));
		t[k << 1 | 1].dat += (t[k].tag * (t[k << 1 | 1].r - t[k << 1 | 1].l + 1));
		t[k << 1].tag += t[k].tag;
		t[k << 1 | 1].tag += t[k].tag;
		t[k].tag = 0;
	}
}
void update(int k, int l, int r, int v)
{
	if (l <= t[k].l && t[k].r <= r)
	{
		t[k].dat += 1ll * (t[k].r - t[k].l + 1) * v;
		t[k].tag += v;
		return;
	}
	pushdown(k);
	int mid = t[k].l + (t[k].r - t[k].l) / 2;
	if (l <= mid)
		update(k << 1, l, r, v);
	if (r > mid)
		update(k << 1 | 1, l, r, v);
	pushup(k);
}
int query(int k, int l, int r)
{
	if (l <= t[k].l && t[k].r <= r)
		return t[k].dat;
	pushdown(k);
	int res = 0;
	int mid = t[k].l + (t[k].r - t[k].l) / 2;
	if (l <= mid)
		res += query(k << 1, l, r);
	if (r > mid)
		res += query(k << 1 | 1, l, r);
	return res;
}
signed main()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	build(1, 1, n);
	for (int i = 1; i <= m; i++)
	{
		int op;
		cin >> op;
		if (op == 1)
		{
			int x, y, k;
			cin >> x >> y >> k;
			update(1, x, y, k);
		}
		else if (op == 2)
		{
			int x, y;
			cin >> x >> y;
			cout << query(1, x, y) << '\n';
		}
	}
	return 0;
}