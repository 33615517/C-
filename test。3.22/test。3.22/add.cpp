#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
void cm()
{
    int n, m;
    cin >> n >> m;
    if (n == m + 1)
    {
        cout << "Yes" << '\n';
        for (int i = 1; i <= n; i++)cout << i << " " << 0 << '\n';
    }
    else if (n > m + 1)
    {
        cout << "Yes" << '\n';
        int p = 1;
        for (int i = 1; i <= m + 1; i++)cout << i << " " << 0 << '\n';
        for (int j = m + 2; j <= n; j++)cout << j + 100 + (p++) << " " << -100 << '\n';
    }
    else
    {

    }

    cout << "No" << '\n';
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cm();

    return 0;
}
