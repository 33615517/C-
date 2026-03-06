#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
typedef long long ll;
#define lc (p<<1)
#define rc (p<<1|1)
const int N = 1e6 + 10;
int a[N];
int n, m;
struct node
{
	int l, r;
	ll max, add, update;
	bool st;
}tr[N<<2];
void pushup(int p)
{
	tr[p].max = max(tr[lc].max, tr[rc].max);
}
void build(int p, int l, int r)
{
	tr[p] = { l,r,a[l],0,0,0 };
	if (l == r)return;
	int mid = (l + r) >> 1;
	build(lc, l, mid);
	build(rc, mid+1, r);
	pushup(p);
}
void lazy(int p, bool st, ll update, ll add)
{
	if (st)
	{
		tr[p].max = update;
		tr[p].add = 0;
		tr[p].update = update;
		tr[p].st = st;
	}
	tr[p].max += add;
	tr[p].add += add;
}
void pushdown(int p)
{
	lazy(lc, tr[p].st, tr[p].update, tr[p].add);
	lazy(rc, tr[p].st, tr[p].update, tr[p].add);
	tr[p].st = tr[p].add = tr[p].update = 0;

}
void modify(int p, int x, int y, bool st, ll update, ll add)
{
	int l = tr[p].l, r = tr[p].r;
	if (x <= l && r <= y)
	{
		lazy(p, st, update, add);
		return;
	}
	pushdown(p);
	int mid = (l + r) >> 1;
	if (x <= mid)modify(lc, x, y, st, update, add);
	if (y > mid)modify(rc, x, y, st, update, add);
	pushup(p);
    
}
ll query(int p, int x, int y)
{
	int l = tr[p].l, r = tr[p].r;
	if (x <= l && r <= y)return tr[p].max;
	pushdown(p);
	int mid = (l + r) >> 1;
	ll ret = -1e18;
	if (x <= mid)ret = max(ret, query(lc, x, y));
	if (y> mid)ret = max(ret, query(rc, x, y));
	return ret;
}
int main()
{
	cin >> n >> m;
	for (int i = 1; i <= m; i++)cin >> a[i];
	build(1, 1, n);
	while (m--)
	{
		int pos, l, r, x;
		cin >> pos;
		if (pos == 1)
		{
			cin >> l >> r >> x;
			modify(1, l, r, 1, x, 0);
		}
		else if (pos == 2)
		{
			cin >>l>>r>> x;
			modify(1, l, r, 0, 0, x);
		}
		else
		{
			cin >> l >> r;
			cout << query(1, l, r) << '\n';
		}
	}
	return 0;
}