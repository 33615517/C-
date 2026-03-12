#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
const int N = 1e4+10;
int f[N], g[N];
vector<int>edges[N];
int n;
void dfs(int x, int fa)
{
    f[x] = 1;
    for (auto y : edges[x])
    {
        if (y == fa)continue;
        dfs(y, x);
        f[x] += min(f[y], g[y]);
        g[x] += f[y];
    }
}
int main() 
{
    cin >> n;
    for (int i = 1; i < n; i++)
    {
        int u;
        cin >> u;
            int v; cin >> v;
            edges[u].push_back(v);
            edges[v].push_back(u);
    }
    dfs(1,-1);
    cout << min(f[1], g[1]) << '\n';
    return 0;
}