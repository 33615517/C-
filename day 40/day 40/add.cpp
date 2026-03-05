#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <cstring> 
using namespace std;
const int N = 1010;
char g[N][N];     
int n, m;
int sx, sy, ex, ey;
typedef pair<int, int> PII;
int dist[N][N];
bool st[N][N];
int dx[] = { 0, 0, 1, -1 };
int dy[] = { 1, -1, 0, 0 };
void bfs()
{
    memset(dist, 0x3f, sizeof dist);
    queue<PII> q;
    q.push({ sx, sy });
    dist[sx][sy] = 0;
    st[sx][sy] = true;
    while (q.size())
    {
        auto t = q.front();
        q.pop();
        int x = t.first, y = t.second;

        if (x == ex && y == ey)
        {
            cout << dist[x][y] << '\n';
            return;
        }

        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 1 && ny <= m && nx <= n && ny >= 1 && g[nx][ny] == '.')
            {
                if (!st[nx][ny])
                {
                    dist[nx][ny] = dist[x][y] + 1;
                    st[nx][ny] = true;
                    q.push({ nx, ny });
                }
            }
        }
    }
    cout << -1 << '\n';
}

int main()
{
    cin >> n >> m;
    cin >> sx >> sy >> ex >> ey;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> g[i][j];
        }
    }

    bfs();

    return 0;
}
//const int N = 70;
//bool st[N][N][N];
//int dist[N][N];
//int n, m;
//int main()
//{
//	cin >> n >> m;
//	memset(dist, 0x3f ,sizeof dist);
//	for (int i = 1; i <= m; i++)
//	{
//		int a, b; cin >> a >> b;
//		dist[a][b] = 1;
//		st[a][b][0] = 1;
//	}
//	for (int k = 1; k <= 64; k++)
//	{
//		for (int t = 1; t <= n; t++)
//		{
//			for (int i = 1; i <= n; i++)
//			{
//				for (int j = 1; j <= n; j++)
//				{
//					if (!st[i][t][k-1]&&st[t][j][k-1])
//					{
//						st[i][j][k] = true;
//						dist[i][j] = 1;
//					}
//				}
//			}
//		}
//	}
//	for (int k = 1; k <= n; k++)
//	{
//		for (int i = 1; i <= n; i++)
//			for (int j = 1; j <= n; j++)
//				dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
//	}
//	cout << dist[1][n] << '\n';
//	return 0;
//}
//const int N = 4e5 + 10, M = 2e5 + 10;
//int n, m, k;
//vector<int> edges[N]; 
//struct node
//{
//    int x, y;
//}e[M];
//int q[N], ret[N];
//bool st[N]; 
//int fa[N];
//int find(int x)
//{
//    return fa[x] == x ? x : fa[x] = find(fa[x]);
//}
//int main()
//{
//    cin >> n >> m;
//    for (int i = 1; i <= m; i++)cin >> e[i].x >> e[i].y;
//    cin >> k;
//    for (int i = 1; i <= k; i++)
//    {
//        cin >> q[i];
//        st[q[i]] = true;
//    }
//    int cnt = n - k;
//    for (int i = 1; i <= m; i++)
//    {
//        int x = e[i].x, y = e[y].y;
//        if (st[x])edges[x].push_back(y);
//        if (st[y])edges[y].push_back(x);
//        if (st[x] || st[y])continue;
//        int fx = find(x), fy = find(y);
//        if (fx == fy)continue;
//        fa[fx] = fy;
//        cnt--;
//    }
//    for (int i = k; i >= 1; i--)
//    {
//        ret[i] = cnt;
//        int x = q[i];
//        cnt++;
//        for (auto y : edges[x])
//        {
//            if (st[y])continue;
//            int fx = find(x), fy = find(y);
//            if (fx == fy) continue;
//            cnt--;
//            fa[fx] = fy;
//        }
//        st[x] = false;
//    }
//    cout << cnt << endl;
//    for (int i = 1; i <= k; i++) cout << ret[i] << endl;
//    return 0;
//}
//const int N = 1e5 + 10;
//typedef long long ll;
//ll f[N], s[N];
//int n, m;
//bool check(int x)
//{
//	ll sum = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		if (s[i] > x)sum = 0;
//		else sum += f[i];
//		if (sum >= m)return true;
//	}
//	return false;
//}
//int main()
//{
//	cin >> n >> m;
//	for (int i = 1; i <= n; i++)cin >> f[i] >> s[i];
//	ll l = 0, r = 1e9 + 1;
//	while (l + 1 != r)
//	{
//		ll mid = (l + r) / 2;
//		if (check(mid))r = mid;
//		else l = mid;
//	}
//	cout << r;
//	return 0;
//}
//int main()
//{
//	int n, l, r; cin >> n >> l >> r;
//	int k;
//	if (l % n == 0)
//	{
//		k = l / n;
//		if (r - l >= n - 1)cout << n - 1;
//		else cout << r - l;
//	}
//	else
//	{
//		k = l / n + 1;
//		int len = 0;
//		if (k * n > r)
//		{
//			k--;
//			cout << r - k * n;
//		}
//		else
//		{
//			cout << n - 1;
//		
//		}
//
//	}
//	
//
//	return 0;
//}