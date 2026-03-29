#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int>PII;
const int N = 2e5 + 10;
ll dp[N];
ll a[N];
ll b[N];
ll c[N];


void cm()
{
	int n; cin >> n;
	for (int i = 1; i <= n; i++)cin >> a[i];
	if (n == 1)
	{
		if (sqrt(a[1]) * sqrt(a[1]) == a[1])
			cout << 0 << '\n';
		else cout << -1;
	}
	else cout << -1 << '\n';

}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t; cin >> t;
	while (t--)cm();
	return 0;
}