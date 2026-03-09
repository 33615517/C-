#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;
typedef long long ll;
#define lowbit(x) ((x)&-(x))
const int N = 1e5 + 10;
int n;
int p[N], t[N];
unordered_map<int, int>mp;
int ret[N];
int s[N];
vector<int>edges[N];
void modify(int x, int k)
{
	for (int i = x; i <= n; i += lowbit(i))
	{
		s[i] += k;
	}
}
ll query(int x)
{
	ll num = 0;
	for (int i = x; i; i -= lowbit(i))
		num += s[i];
	return num;
}
void dfs(int x)
{
	ret[x] -= query(n) - query(p[x]);
	for (auto v : edges[x])dfs(v);
	ret[x] += query(n) - query(p[x]);
	modify(p[x], 1);
}
int main()
{
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> p[i];
		t[i] = p[i];
	}
	for (int i = 2; i <= n; i++)
	{
		int fa; cin >> fa;
		edges[fa].push_back(i);
	}
	sort(t + 1, t + 1 + n);
	for (int i = 1; i <= n; i++)mp[t[i]] = i;
	for (int i = 1; i <= n; i++)p[i] = mp[p[i]];
	dfs(1);
	for (int i = 1; i <= n; i++)cout << ret[i] << '\n';
	return 0;
}