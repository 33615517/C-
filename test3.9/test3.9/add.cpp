#include<bits/stdc++.h>
using namespace std;
int n, m;
char arr[1005][1005];
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) cin >> arr[i][j];
    int ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (arr[i][j] == 'h')
            {
                if (arr[i - 1][j] == 'e' && arr[i - 2][j] == 'h' && arr[i - 3][j] == 'e') ans++;
                if (arr[i + 1][j] == 'e' && arr[i + 2][j] == 'h' && arr[i + 3][j] == 'e') ans++;
                if (arr[i][j - 1] == 'e' && arr[i][j - 2] == 'h' && arr[i][j - 3] == 'e') ans++;
                if (arr[i][j + 1] == 'e' && arr[i][j + 2] == 'h' && arr[i][j + 3] == 'e') ans++;
            }
    cout << ans << '\n';
    return 0;
}
