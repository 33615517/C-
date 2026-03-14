#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;
typedef long long ll;
const int N = 14,mod=1e8;
int n, m;
vector<int>st[N];
int a[N];
ll f[N][1 << N];
int main() 
{
    cin >> m >> n;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int x; cin >> x;
            if (x)a[i] |= (1 << j);
        }
        for (int s = 0; s < (1 << n); s++)
        {
            if ((s & (s >> 1)) || ((s & a[i]) != s))continue;
            st[i].push_back(s);
        }
    }
    f[0][0] = 1; st[0].push_back(0);
    st[m + 1].push_back(0);
    for(int i=1;i<=m+1;i++)
        for(int x:st[i])
            for (int y : st[i - 1])
            {
                if (x & y)continue;
                f[i][x] = (f[i][x] + f[i - 1][y]) % mod;
            }
    cout << f[m + 1][0] << '\n';
    return 0;
}