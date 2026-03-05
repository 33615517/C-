#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
const int N = 5010, M = 1e5 + 10, INF = 0x3f3f3f3f;
typedef pair<int, int>PII;
int n, m;
vector<PII>edges[N];
struct node
{
	int a, b, c;
}e[M];
bool st[N];
int f[N], g[N];
void dijkstra(int x, int dist[])
{
	memset(st, 0, sizeof st);
	priority_queue<PII, vector<PII>, greater<PII>>heap;
	heap.push({ 0,x });
	dist[x] = 0;
	while (heap.size())
	{
		auto t = heap.top(); heap.pop();
		int a = t.second;
		if (st[a])continue;
		st[a] = true;
		for (auto& t : edges[a])
		{
			int b = t.first, c = t.second;
			if (dist[a] + c < dist[b])
			{
				dist[b] = dist[a] + c;
				heap.push({ dist[b],b });

			}
		}
	}
}
int main()
{
	cin >> n >> m;
	for (int i = 1; i <= m; i++)
	{
		int a, b, c; cin >> a >> b >> c;
		edges[a].push_back({ b,c });
		edges[b].push_back({ a,c });
		e[i] = { a,b,c };
	}
	memset(f, 0x3f, sizeof f);
	memset(g, 0x3f, sizeof g);
	dijkstra(1, f);
	dijkstra(n, g);
	int ret = INF;
	for (int i = 1; i <= m; i++)
	{
		int a = e[i].a, b = e[i].b, c = e[i].c;
		int len1 = f[a] + c + g[b], len2 = f[b] + c + g[a];
		if (len1 > f[n])ret = min(ret, len1);
		if (len2 > f[n])ret = min(ret, len2);
	}
	cout << ret << '\n';
	return 0;
}