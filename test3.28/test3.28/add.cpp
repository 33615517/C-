#include <iostream>
using namespace std;
bool check(int n) 
{
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) 
    {
        if (n % i == 0 || n % (i + 2) == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a, c;
    cin >> a >> c;
    int count = 0; 
    int b = a - 1; 
    while (count < c) 
    {
        b++; 
        if (check(b)) 
        {
            count++; 
        }
    }
    cout << b << "\n";
    return 0;
}