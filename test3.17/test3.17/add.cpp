#include <bits/stdc++.h>
using namespace std;
void cm()
{
    string s;
    cin >> s;

    // 1. 移位操作：得到 x*4 和 x*2 的字符串形式
    string s4 = s + "00"; // 原数左移两位 (即 x * 4)
    string s2 = s + "0";  // 原数左移一位 (即 x * 2)

    // 2. 准备高精度二进制加法
    int p1 = s4.size() - 1; // 指向 s4 的最低位
    int p2 = s2.size() - 1; // 指向 s2 的最低位
    int carry = 0;            // 记录进位
    string ans = "";          // 记录结果

    // 3. 从最低位开始，逐位相加
    // 只要两个字符串还没遍历完，或者还有进位，就继续循环
    while (p1 >= 0 || p2 >= 0 || carry > 0)
    {
        // 取出当前位的值，如果越界了（指针小于0）就当作 0
        int bit1 = (p1 >= 0) ? s4[p1] - '0' : 0;
        int bit2 = (p2 >= 0) ? s2[p2] - '0' : 0;

        // 计算当前位的总和
        int sum = bit1 + bit2 + carry;

        // 二进制逢二进一
        ans += to_string(sum % 2); // 当前位的结果
        carry = sum / 2;           // 产生的新进位

        // 指针前移，处理更高位
        p1--;
        p2--;
    }

    // 4. 因为是从低位向高位依次计算并追加到 ans 末尾的，所以最后需要反转字符串
    reverse(ans.begin(), ans.end());

    cout << ans << '\n';
}

int main() 
{
    int T;
    cin >> T;
    while (T--)
    {
        cm();
    }
    return 0;
}