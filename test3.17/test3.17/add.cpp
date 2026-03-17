#include <iostream>
#include <stack>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    stack<int> st;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        // 如果栈不为空，且当前球和栈顶球颜色不同，则消除（出栈）
        if (!st.empty() && st.top() != x)
        {
            st.pop();
        }
        else 
        {
            // 否则入栈
            st.push(x);
        }
    }
    // 栈内剩下的元素个数就是最终答案
    cout << st.size() << "\n";
    return 0;
}