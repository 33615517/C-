#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
const int N = 1e6 + 10;
typedef long long ll;
ll m,n;
int st[N][20];
int a[N], f[N], g[N], h[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		f[i] = f[i - 1] + (a[i] == 0 ? 1 : 0);
		g[i] = g[i - 1] + (a[i] == 1 ? 1 : 0);
		h[i] = h[i - 1] + (a[i] && !a[i - 1]);
	}
	for (int i = 1; i <= n; i++)st[i][0] = f[i] - g[i];
	for (int j = 1; (1<< j) <= n; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
	while (m--)
	{
		int op, l, r; cin >> op >> l >> r;
		if (op == 1)
		{
			int k = __lg(r - l + 1);
			//int k = log2(r - l + 1);
			int ret = max(st[l][k], st[l - (1 << k)+1][k]) + g[r] - f[l - 1];
			cout << max({ ret,g[r] - g[l - 1],f[r] - f[l - 1] }) << '\n';
		}
		else
		{
			cout << (h[r] == h[l] ? 1 : 2 )<< '\n';
		}
	}
	return 0;
}