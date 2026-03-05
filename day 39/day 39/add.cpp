#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int>PII;
const int N = 1e6 + 10;
ll arr[N];
ll brr[N];
ll orig_brr[N];
ll x[N];
int n;
int main()
{
	cin >> n;
	ll num = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> arr[i];
		num += arr[i];
	}
	num = num / n;
	for (int i = 1; i <= n; i++)
	{
		brr[i] +=brr[i-1]+ num - arr[i];
		orig_brr[i] = brr[i];
	}
	sort(brr + 1, brr + 1 + n);
	int mid;
	if (n % 2 == 0)mid = (brr[n / 2] + brr[(n + 1) / 2]) / 2;
	else mid = brr[(n + 1) / 2];
	ll sum = 0;
	for (int i = 1; i <= n; i++)
	{
		x[i] = mid - orig_brr[i];
		sum += abs(mid - brr[i]);
	}
	x[0] = x[n];
	cout << sum << '\n';
	for (int i = 1; i <= n; i++)
	{
		cout << -x[i - 1] << " " << x[i] << "\n";
	}


	return 0;
}
//const int N = 510;
//int n, m;
//char g[N][N];
//string s = "/\\/\\";
//int dx[] = { -1,1,1,-1 };
//int dy[] = { 1,1,-1,-1 };
//int di[] = { -1,0,0,-1 };
//int dj[] = { 0,0,-1,-1 };
//bool st[N][N];
//int dist[N][N];
//int bfs()
//{
//	memset(dist, 0x3f, sizeof dist);
//	dist[0][0] = 0;
//	deque<PII>heap;
//	heap.push_back({ 0,0 });
//	while (heap.size())
//	{
//		auto t = heap.front(); heap.pop_front();
//		int a = t.first, b = t.second;
//		if (a == n && b == m)return dist[n][m];
//		if (st[a][b])continue;
//		st[a][b] = true;
//		for (int k = 0; k < 4; k++)
//		{
//			int x = a + dx[k], y = b + dy[k];
//			if (x<0 || y<0 || x>n || y>m)continue;
//			int i = a + di[k], j = b + dj[k];
//			int c = g[i][j] == s[k] ? 0 : 1;
//			dist[x][y] = min(dist[x][y], dist[a][b] + c);
//			if (c)heap.push_back({ x,y });
//			else heap.push_front({ x,y });
//		}
//	}
//	return -1;
//}
//int main()
//{
//	cin >> n >> m;
//	for (int i = 0; i < n; i++)cin >> g[i];
//	int ret = bfs();
//	if (ret == -1)cout << "NO" << '\n';
//	else cout << ret;
//	return 0;
//}