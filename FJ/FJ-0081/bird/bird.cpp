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
    const int N = 500005, mod = 1e9 + 7;
    int c, _, n, p, a[N], ans;
    unordered_set<ull> s;
    int qpow(int x, int y) {
        int ret = 1;
        for (; y; x = x * x % mod, y >>= 1) if (y & 1) ret = ret * x % mod;
        return ret;
    }
    ull calc() {
        ull ret = 0;
        for (int i = 1; i <= n; i++) ret = ret * (n + 1) + a[i];
        return ret;
    }
    void dfs() {
        ull x = calc();
        if (s.find(x) != s.end()) return;
        s.insert(x);
        int sum = 0;
        // printf("a = ");
        for (int i = 1; i <= n; i++) {
            sum += a[i];
            // printf("%lld%c", a[i], " ,"[i == n]);
        }
        (ans += qpow(p, sum)) %= mod;
        // printf(" sum = %lld, x = %llu, ans = %lld\n", sum, x, ans);
        vector<int> v;
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                for (int k = i; k <= j; k++) {
                    v.clear();
                    for (int l = i; l <= j; l++) {
                        v.eb(a[l]);
                        a[l] = k;
                    }
                    dfs();
                    for (int l = i; l <= j; l++) a[l] = v[l - i];
                }
            }
        }
    }
    void main() {
        read(c, _);
        while (_--) {
            ans = 0;
            s.clear();
            read(n, p);
            for (int i = 1; i <= n; i++) read(a[i]);
            dfs();
            writeln(ans);
        }
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    W_C_B_H::main();
    return 0;
}
/*
12:14 通过 bird1, bird2，期望得分 8pts
*/