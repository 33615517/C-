#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;
const int N = 210, M = 45;
int cost[N][N];
int dp[N][M];
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int p, k; cin >> p >> k;
    string s = "";
    for (int i = 0; i < p; i++)
    {
        string x; cin >> x;
        s += x;
    }
    int n = s.size();
    int sdi; cin >> sdi;
    vector<string>dist(sdi);
    for (int i = 0; i < sdi; i++)
    {
        cin >> dist[i];
    }
    for (int j = 1; j <= n; j++)
    {
        for (int i = j; i >= 1; i--)
        {
            cost[i][j] = cost[i + 1][j];
            int flag = false;
            for()
        }
    }
    return 0;
}
