#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 510, M = 5e5 + 10;
int h[N][N];
int n, m;
struct node
{
	int a, b, c;
}e[M];
int fa[M], cnt[M];
void add(int x1, int y1, int x2, int y2)
{
	int a = x1 * n + y1, b = x2 * n + y2, c = abs(h[x1][y1] - h[x2][y2]);
	e[++m] = { a,b,c };
}
bool cmp(node& a, node& b)
{
	return a.c < b.c;
}
int find(int x)
{
	if (fa[x] == x)return x;
	return fa[x] = find(fa[x]);
}
int kk()
{
	sort(e + 1, e + 1 + m, cmp);
	for (int i = 0; i < n * n; i++)
	{
		fa[i] = i;
		cnt[i] = 1;
	}
	for (int i = 1; i <= m; i++)
	{
		int fx = find(e[i].a), fy = find(e[i].b), c = e[i].c;
		if (fx == fy)continue;
		fa[fx] = fy;
		cnt[fy] += cnt[fx];
		if (cnt[fy] > (n * n + 1) / 2)return c;
	}
	return 0;
}
int main()
{
	cin >> n;
	for (int i = 0; i < n; i++)
		for (int j = 0; j < n; j++)
			cin >> h[i][j];
	for (int i = 0; i < n - 1; i++)
	{
		add(0, i, 0, i + 1);
		add(i, 0, i + 1, 0);
	}
	for(int i=1;i<n;i++)
		for (int j = 1; j < n; j++)
		{
			add(i, j, i - 1, j);
			add(i, j, i, j-1);
		}
	cout << kk() << '\n';
	return 0;
}
//const int MAXN = 505;
//int grid[MAXN][MAXN];
//bool visited[MAXN][MAXN];
//int N, target_size;
//int dx[4] = { -1, 1, 0, 0 };
//int dy[4] = { 0, 0, -1, 1 };
//int bfs(int sx, int sy, int D)
//{
//    queue<pair<int, int>> q;
//    q.push({ sx, sy });
//    visited[sx][sy] = true;
//    int count = 1; 
//    while (!q.empty())
//    {
//        int x = q.front().first;
//        int y = q.front().second;
//        q.pop();
//        for (int i = 0; i < 4; i++)
//        {
//            int nx = x + dx[i];
//            int ny = y + dy[i];
//            if (nx >= 0 && nx < N && ny >= 0 && ny < N)
//            {
//                if (!visited[nx][ny] && abs(grid[x][y] - grid[nx][ny]) <= D) 
//                {
//                    visited[nx][ny] = true; 
//                    q.push({ nx, ny });
//                    count++;
//                }
//            }
//        }
//    }
//    return count;
//}
//bool check(int D)
//{
//    memset(visited, 0, sizeof visited);
//    for (int i = 0; i < N; i++) 
//    {
//        for (int j = 0; j < N; j++) 
//        {
//            if (!visited[i][j])
//            {
//                int comp_size = bfs(i, j, D);
//                if (comp_size >= target_size)
//                {
//                    return true;
//                }
//            }
//        }
//    }
//    return false;
//}
//int main()
//{
//    ios_base::sync_with_stdio(false);
//    cin.tie(NULL);
//    cin >> N;
//    for (int i = 0; i < N; i++)
//    {
//        for (int j = 0; j < N; j++) 
//        {
//            cin >> grid[i][j];
//        }
//    }
//    target_size = (N * N + 1) / 2;
//    int left = 0, right = 1000000;
//    while (left +1!= right)
//    {
//        int mid = left + (right - left) / 2;
//        if (check(mid))
//        {   
//            right = mid ; 
//        }
//        else 
//        {
//            left = mid;  
//        }
//    }
//    cout << right << "\n";
//    return 0;
//}
//typedef pair<int, int>PII;
//const int N = 1e4 + 10, INF = 0x3f3f3f3f;
//ll n, m, b;
//vector<PII>edges[N];
//bool st[N];
//ll dist[N];
//ll f[N];
//ll dijk(ll x)
//{
//	if (f[1] > x)return INF;
//	memset(st, 0, sizeof st);
//	memset(dist, 0x3f, sizeof dist);
//	priority_queue<PII, vector<PII>, greater<PII>>heap;
//	heap.push({ 0,1 });
//	dist[1] = 0;
//	while (heap.size())
//	{
//		int a = heap.top().second; heap.pop();
//		if (st[a])continue;
//		st[a] = true;
//		for (auto& t : edges[a])
//		{
//			int b = t.first, c = t.second;
//			if (f[b] > x)continue;
//			if (dist[a] + c < dist[b])
//			{
//				dist[b] = dist[a] + c;
//				heap.push({ dist[b],b });
//			}
//		}
//	}
//	return dist[n];
//}
//int main()
//{
//	cin >> n >> m >> b;
//	for (int i = 1; i <= n; i++)cin >> f[i];
//	for (int i = 1; i <= m; i++)
//	{
//		int a, b, c; cin >> a >> b >> c;
//		edges[a].push_back({ b,c });
//		edges[b].push_back({ a,c });
//	}
//	int l = 0, r = 1e9;
//	while (l + 1 != r)
//	{
//		int mid = (l + r) / 2;
//		if (dijk(mid) <= b)r = mid;
//		else l = mid;
//	}
//	if (dijk(r) <= b)cout << r << '\n';
//	else cout << "AKF" << '\n';
//	return 0;
//}
//stack<ll>st;
//const int N = 3e5 + 10;
//ll f[N];
//int main()
//{
//	int n;
//	cin >> n;
//	ll ret = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> f[i];
//		while (st.size() && f[st.top()] < f[i])
//		{
//			ret += i - st.top() + 1; st.pop();
//		}
//		if (st.size())ret += i - st.top() + 1;
//		st.push(i);
//	}
//	cout << ret;
//	return 0;
//}
//const int N = 2e4 + 10;
//int n;
//int p[N], cnt;
//bool st[N];
//void get_prime()
//{
//	for (int i = 2; i <= n; i++)
//	{
//		if (!st[i])p[++cnt] = i;
//		for (int j = 1; 1ll * i * p[j] <= n; j++)
//		{
//			st[i * p[j]] = true;
//			if (i % p[j] == 0)break;
//		}
//	}
//}
//int main()
//{
//	cin >> n;
//	get_prime();
//	for (int i = 1; i <= cnt; i++)
//	{
//		for (int j = i; j <= cnt && p[i] + p[j] + 2 <= n; j++)
//		{
//			if (!st[n - p[i] - p[j]])
//			{
//				cout << p[i] << " " << p[j] << " " << n - p[i] - p[j] << '\n';
//				return 0;
//			}
//		}
//	}
//	return 0;
//}