#include <iostream>
#include <cmath>
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;
string t, s;
const int N = 2e6 + 10;
int n, d[N];
typedef pair<int, int> PII;
vector<PII> arr(N);
void get_d()
{
    d[1] = 1;
    for (int i = 1; i <= n; i++) arr[i] = { i, i };
    for (int i = 2, l = 1, r = 1; i <= n; i++)
    {
        int len = r >= i ? min(d[r - i + l], r - i + 1) : 1;
        while (s[i + len] == s[i - len]) len++;

        if (i + len - 1 > r) {
            r = i + len - 1;
            l = i - len + 1;
        }
        d[i] = len;
        int l1 = i - d[i] + 1;
        int r1 = i + d[i] - 1;

        arr[l1].second = max(arr[l1].second, r1);
        arr[r1].first = min(arr[r1].first, l1);
    }
    for (int i = 3; i <= n; i += 2)
    {
        arr[i].second = max(arr[i].second, arr[i - 2].second - 2);
    }
    for (int i = n - 2; i >= 1; i -= 2)
    {
        arr[i].first = min(arr[i].first, arr[i + 2].first + 2);
    }
    int num = 0;
    for (int i = 1; i <= n; i += 2)
    {
        int l1 = arr[i].first, r1 = arr[i].second;
        if (l1 < i && r1 > i)
        {
            num = max(num, (r1 - l1) / 2);
        }
    }
    cout << num << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> t;
    s = " ";
    for (auto ch : t)
    {
        s += '#';
        s += ch;
    }
    s += "##";
    n = s.size() - 2;

    get_d();

    return 0;
}