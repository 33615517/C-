#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
#define lc (p<<1)
#define rc (p<<1|1)
typedef long long ll;
const int N = 5e5 + 10;
int n, m;
ll a[N];
struct node
{
	ll l, r, sum, add;

}tr[N<<2];
void lazy(int p, ll add)
{
	int l = tr[p].l, r = tr[p].r;
	tr[p].sum += ( r - l + 1) * add;
	tr[p].add += add;
}
//整合左右孩子的信息
void pushup(int p)
{
	tr[p].sum = tr[lc].sum + tr[rc].sum;
}
void pushdown(int p)
{
	lazy(lc, tr[p].add);
	lazy(rc, tr[p].add);
	tr[p].add = 0;
}
//建树
void build(int p, int l, int r)
{
	tr[p] = { l,r,a[l],0};//初始化
	if (l == r)//如果是叶子节点
	{
		tr[p].sum = a[l];//更新sum的值
		return;
	}
	int mid = (l + r) >> 1;
	build(lc, l, mid);//左子树
	build(rc, mid + 1, r);//右子树
	pushup(p);//合并
}
//区间查询
ll query(int p, int x, int y)
{
	ll l = tr[p].l, r = tr[p].r;
	if (x <= l && r <= y)return tr[p].sum;
	pushdown(p);
	ll sum = 0, mid = (l + r) >> 1;
	if (x <= mid)sum += query(lc, x, y);
	if (y > mid)sum += query(rc, x, y);
	return sum;
}
//单点修改
void modify(int p, int x, int k)
{
	int l = tr[p].l, r = tr[p].r;
	if (l == x && r == x)
	{
		tr[p].sum += k;
		return;
	}
	int mid = (l + r) >> 1;
	if (x <= mid)modify(lc, x, k);
	else modify(rc, x, k);
	pushup(p);
}
//区间修改
void modify(int p, int x, int y, ll k)
{
	int l = tr[p].l, r = tr[p].r;
	if (x <= l && r <= y)
	{
		tr[p].sum += (r - l + 1) * k;
		tr[p].add += k;
		return;
	}
	int mid = (l + r) >> 1;
	pushdown(p);//懒标记下发
	if (x <= mid)modify(lc, x, y, k);
	if (y > mid)modify(rc, x, y, k);
	pushup(p);//更新父亲节点
}
int main()
{
	
	return 0;
}