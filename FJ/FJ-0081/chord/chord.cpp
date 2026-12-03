#include <bits/stdc++.h>
using namespace std;
#define int long long
using ull = unsigned long long;
using pii = pair<int, int>;
using p3i = pair<int, pii>;
#define eb emplace_back
#define fi first
#define se second
#define all(a) (a).begin(), (a).end()
const int inf = 0x3f3f3f3f, Inf = 0x3f3f3f3f3f3f3f3f;
template<typename T, typename U> void chkmin(T &x, U y) { x > y && (x = y); }
template<typename T, typename U> void chkmax(T &x, U y) { x < y && (x = y); }

#define gc getchar_unlocked
#define pc putchar_unlocked
namespace IO {
    void read(int &x) { x = 0; char c = gc(); bool f = 0; while (!isdigit(c)) { if (c == '-') { f = 1; } c = gc(); } while (isdigit(c)) { x = (x << 3) + (x << 1) + (c ^ 48); c = gc(); } if (f) { x = -x; } }
    template<typename T, typename ...U> void read(T &x, U &...y) { read(x); read(y...); }
    void write(int x) { if (x < 0) { pc('-'); x = -x; } string s = ""; do { s += x % 10 ^ 48; x /= 10; } while (x); for (int i = s.size() - 1; ~i; i--) pc(s[i]); }
    void write(char c) { pc(c); }
    template<typename T, typename ...U> void write(T x, U ...y) { write(x); write(y...); }
    template<typename T, typename ...U> void writeln(T x, U ...y) { write(x, y...); pc('\n'); }
}

namespace W_C_B_H { // 关注洛谷 527300 谢谢喵
    using namespace IO;
    int c, _, a, b, d, ans;
    void solve(int k) {
        int x = a + (k - a % k) % k, y = b + (k - b % k) % k;
        chkmin(ans, x * y / __gcd(x, y));
    }
    void main() {
        read(c, _);
        while (_--) {
            read(a, b);
            d = max(a, b) - min(a, b);
            if (!d) {
                writeln(a);
                continue;
            }
            ans = a * b / __gcd(a, b);
            for (int i = 1; i * i <= d; i++) {
                if (d % i) continue;
                solve(i);
                if (i * i < d) solve(d / i);
            }
            writeln(ans);
        }
    }
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    W_C_B_H::main();
    return 0;
}
/*
解压密码：big#Surprise@26
全国统一评测时采用的机器配置为：Intel Core Ultra 9 285K CPU @ 3.70 GHz (关闭睿频与能效核)，内存 96 GB。上述时限以此配置为准。
08:36 打好缺省源和编译命令
给定正整数 a,b，求对于所有非负整数 x，lcm(a+x, b+x) 的最小值
盲猜一手，把 a,b 都变成是 (|a-b| 的某个因数) 的倍数，特判 a=b 的情况即可
08:46 通过所有大样例，预估难度：黄/绿
*/