#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <algorithm>

using namespace std;

#define lc p << 1
#define rc p << 1 | 1
typedef long long LL;

// 题目说明 n 的总和不超过 2 * 10^5
const int N = 2e5 + 10;

int n;
int a[N];

// 1. 节点改为维护最大值和最小值
struct node {
    int l, r;
    int mx, mn;
} tr[N * 4];

// 2. 向上更新：父节点的最值等于左右儿子最值的比较结果
void pushup(int p) {
    tr[p].mx = max(tr[lc].mx, tr[rc].mx);
    tr[p].mn = min(tr[lc].mn, tr[rc].mn);
}

// 3. 建树逻辑几乎不变
void build(int p, int l, int r) {
    // 初始时，区间的最大值和最小值都是它自己
    tr[p] = { l, r, a[l], a[l] };
    if (l == r) return;

    int mid = (l + r) >> 1;
    build(lc, l, mid);
    build(rc, mid + 1, r);
    pushup(p);
}

// 定义一个简单的结构体，方便 query 函数同时返回最大值和最小值
struct Res {
    int mx, mn;
};

// 4. 区间查询
Res query(int p, int x, int y) {
    int l = tr[p].l, r = tr[p].r;
    if (x <= l && r <= y) return { tr[p].mx, tr[p].mn };

    int mid = (l + r) >> 1;

    // 如果查询区间完全在左边或完全在右边，直接单侧递归，省去合并的麻烦
    if (y <= mid) return query(lc, x, y);
    if (x > mid) return query(rc, x, y);

    // 如果跨越了中点，两边都要查，并合并结果
    Res left = query(lc, x, y);
    Res right = query(rc, x, y);
    return { max(left.mx, right.mx), min(left.mn, right.mn) };
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];

    // 每次重新建树，完美覆盖上一组测试数据的残留垃圾，绝对安全
    build(1, 1, n);

    LL ans = 0;
    int l = 1;

    // 双指针配合线段树
    for (int r = 1; r <= n; r++) {
        while (l <= r) {
            Res q = query(1, l, r);
            if (q.mx - q.mn > 1) {
                l++; // 窗口失衡，左指针右移
            }
            else {
                break; // 窗口合法，跳出判断
            }
        }
        ans += (r - l + 1);
    }

    cout << ans << '\n';
}

int main() {
    // I/O 优化
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}