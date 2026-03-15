#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <string>
using namespace std;
typedef long long ll;
const int N = 6010;
ll v[N], w[N], s[N];
ll f[N];
ll n, m, pos;
void cm()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        ll x, y, z;
        cin >> x >> y >> z;
        int t = 1;
        while (z >= t)
        {
            pos++;
            w[pos] = t * y;
            v[pos] = t * x;
            z -= t;
            t *= 2;

        }
        if (z)
        {
            pos++;
            w[pos] = z * y;
            v[pos] = z * x;
        }
    }
    for (int i = 1; i <= pos; i++)
    {
        for (int j = m; j >= v[i]; j--)
        {
            f[j] = max(f[j], f[j - v[i]] + w[i]);
        }
    }
    cout << f[m] << '\n';
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    {
        cm();
    }

    return 0;
}