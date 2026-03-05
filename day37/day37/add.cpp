#include <iostream>
using namespace std;
typedef long long ll;
const int mod = 20100403;
ll qpow(ll a, ll b, ll p)
{
	ll ret = 1;
	while (b)
	{
		if (b & 1)ret = ret * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return ret;
}
ll C(ll n, ll m)
{
	if (n < m)return 0;
	ll up = 1, down = 1;
	for (ll i = n - m + 1; i <= n; i++)up = up * i % mod;
	for (ll i = 2; i <= m; i++)down = down * i % mod;
	return up * qpow(down, mod - 2, mod) % mod;
}
int main()
{
	ll n, m;
	cin >> n >> m;
	ll ret = C(n + m, n) - C(n + m, m - 1);
	cout << (ret % mod + mod) % mod;
	return 0;
}
//const int N = 1010;
//int n;
//int a[N][N];
//int dx[] = { 0, 0, 1, -1, 1, 1, -1, -1 };
//int dy[] = { 1, -1, 0, 0, 1, -1, 1, -1 };
//bool st[N][N];
//bool up, down;
//void dfs(int i, int j)
//{
//    st[i][j] = true;
//
//    for (int k = 0; k < 8; k++)
//    {
//        int x = i + dx[k], y = j + dy[k];
//        if (x < 1 || x > n || y < 1 || y > n) continue;
//        if (a[x][y] > a[i][j]) up = false;
//        else if (a[x][y] < a[i][j]) down = false;
//        else if (!st[x][y]) dfs(x, y);
//    }
//}
//int main()
//{
//    cin >> n;
//    for (int i = 1; i <= n; i++)
//        for (int j = 1; j <= n; j++)
//            cin >> a[i][j];
//    int c1 = 0, c2 = 0;
//    for (int i = 1; i <= n; i++)
//    {
//        for (int j = 1; j <= n; j++)
//        {
//            if (st[i][j]) continue;
//            up = down = true;
//            dfs(i, j);
//            if (up) c1++;
//            if (down) c2++;
//        }
//    }
//    cout << c1 << " " << c2 << endl;
//    return 0;
//}
//const int N = 1e4, M = 4e4 + 10;
//int n, m;
//int v[N], w[N], cnt;
//int f[M];
//int main()
//{
//	cin >> n >> m;
//	for (int i = 1; i <= n; i++)
//	{
//		int a, b, c; cin >> a >> b >> c;
//		int t = 1;
//		while (c >= t)
//		{
//			cnt++;
//			v[cnt] = a * t;
//			w[cnt] = b * t;
//			c -= t;
//			t *= 2;
//		}
//		if (c)
//		{
//			cnt++;
//			v[cnt] = a * c;
//			w[cnt] = b * c;
//		}
//	}
//	for (int i = 1; i <= cnt; i++)
//	{
//		for (int j = m; j >= w[i]; j--)
//		{
//			f[j] = max(f[j], f[j - w[i]] + v[i]);
//		}
//	}
//	cout << f[m];
//	return 0;
//}
//int main()
//{
//	int n;
//	cin >> n;
//	vector<int>arr(n + 1);
//	for (int i = 1; i <= n; i++)cin >> arr[i];
//	int ret = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		for (int a = 1; a <= n; a++)
//		{
//			for (int b = a + 1; b <= n; b++)
//			{
//				if (arr[i] == arr[a] + arr[b])
//				{
//					ret++;
//					goto next;
//				}
//			}
//		}
//	next:;
//	}
//	cout << ret;
//	return 0;
//}