#include <iostream>
#include <string>

using namespace std;

const int MOD = 998244353;

// 工具函数：计算区间 [S, T] 内的整数总个数 (用于最后减去多算的重复部分)
long long get_count(const string& S, const string& T) {
    long long val_s = 0, val_t = 0;
    for (char c : S) val_s = (val_s * 2 + (c - '0')) % MOD;
    for (char c : T) val_t = (val_t * 2 + (c - '0')) % MOD;
    return (val_t - val_s + 1 + MOD) % MOD;
}

void solve() {
    string S, T;
    cin >> S >> T;

    // 前导零对齐，方便逐位比较
    while (S.length() < T.length()) {
        S = "0" + S;
    }

    // 核心思想：记录 4 种分支状态的【合法组合数】
    // 初始状态：刚开始填的时候，a 和 b 都严格被 S 和 T 限制着
    long long both_bound = 1;       // a 贴着下界，b 贴着上界
    long long a_bound_b_free = 0;   // a 贴着下界，b 已经自由
    long long a_free_b_bound = 0;   // a 已经自由，b 贴着上界
    long long both_free = 0;        // a 和 b 都已经彻底自由

    // 从左到右遍历 50 万位
    for (int i = 0; i < S.length(); i++) {
        int s_bit = S[i] - '0';
        int t_bit = T[i] - '0';

        // 准备计算下一位衍生出的新组合数
        long long next_both_bound = 0;
        long long next_a_bound_b_free = 0;
        long long next_a_free_b_bound = 0;
        long long next_both_free = 0;

        // ==========================================
        // 1. 如果 a 和 b 都自由了 (你的 3^k 直觉在这里！)
        // a, b 可以随便选 (0,0), (0,1), (1,1)，直接 3 倍膨胀
        // ==========================================
        next_both_free = (both_free * 3) % MOD;

        // ==========================================
        // 2. 如果 a 被限制，b 自由了
        // ==========================================
        if (s_bit == 0) {
            // 如果 a 填 0（继续被限制），b 自由可以填 0 或 1（2倍膨胀，你的 2^n 直觉！）
            next_a_bound_b_free = (next_a_bound_b_free + a_bound_b_free * 2) % MOD;
            // 如果 a 填 1（挣脱限制，变自由了！），b 因为 a<=b 所以必须填 1（1种选择）
            next_both_free = (next_both_free + a_bound_b_free * 1) % MOD;
        }
        else { // s_bit == 1
            // 如果 a 填 1（继续被限制），b 只能填 1（1种选择）
            next_a_bound_b_free = (next_a_bound_b_free + a_bound_b_free * 1) % MOD;
            // a 不能填 0，因为 a 不能小于 S
        }

        // ==========================================
        // 3. 如果 a 自由了，b 被限制
        // ==========================================
        if (t_bit == 1) {
            // 如果 b 填 1（继续被限制），a 自由可以填 0 或 1（2倍膨胀）
            next_a_free_b_bound = (next_a_free_b_bound + a_free_b_bound * 2) % MOD;
            // 如果 b 填 0（挣脱限制，变自由了！），a 必须跟着填 0（1种选择）
            next_both_free = (next_both_free + a_free_b_bound * 1) % MOD;
        }
        else { // t_bit == 0
            // 如果 b 填 0（继续被限制），a 只能填 0（1种选择）
            next_a_free_b_bound = (next_a_free_b_bound + a_free_b_bound * 1) % MOD;
            // b 不能填 1，因为 b 不能大于 T
        }

        // ==========================================
        // 4. 最开始的挣脱点：a 和 b 都被限制
        // ==========================================
        // 尝试填合法的 (a, b) 对：(0,0), (0,1), (1,1)
        for (int bit_a = 0; bit_a <= 1; bit_a++) {
            for (int bit_b = bit_a; bit_b <= 1; bit_b++) {
                if (bit_a < s_bit) continue; // a 不能低于底线
                if (bit_b > t_bit) continue; // b 不能冲破天花板

                if (bit_a == s_bit && bit_b == t_bit) {
                    next_both_bound = (next_both_bound + both_bound) % MOD;
                }
                else if (bit_a == s_bit && bit_b < t_bit) {
                    next_a_bound_b_free = (next_a_bound_b_free + both_bound) % MOD; // b 挣脱了！
                }
                else if (bit_a > s_bit && bit_b == t_bit) {
                    next_a_free_b_bound = (next_a_free_b_bound + both_bound) % MOD; // a 挣脱了！
                }
                else { // bit_a > s_bit && bit_b < t_bit
                    next_both_free = (next_both_free + both_bound) % MOD; // a 和 b 同时挣脱！
                }
            }
        }

        // 状态滚动更新
        both_bound = next_both_bound;
        a_bound_b_free = next_a_bound_b_free;
        a_free_b_bound = next_a_free_b_bound;
        both_free = next_both_free;
    }

    // 统计所有合法的子集包含对 (a, b)
    long long C = (both_bound + a_bound_b_free + a_free_b_bound + both_free) % MOD;

    // 区间内的数字总个数
    long long total_nums = get_count(S, T);

    // 最终容斥答案： 2 * C - 相同的情况 (也就是数字总个数)
    long long ans = (2 * C % MOD - total_nums + MOD) % MOD;
    cout << ans << "\n";
}

int main() {
    // 关闭同步流，读入 50 万字符起飞！
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Q;
    if (cin >> Q) {
        while (Q--) solve();
    }
    return 0;
}