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
    const int N = 200005;
    int c, _, n, q, a[N], b[N], ans, cnt;
    bool vis[N];
    vector<int> e[N], leaf;
    void dfs1(int u, int fa) {
        cnt++;
        for (int v : e[u]) {
            if (v == fa) continue;
            dfs(v, u);
        }
    }
    void dfs2(int u, int fa, int d) {
        bool flag = 1;
        for (int v : e[u]) {
            if (v == fa) continue;
            flag = 0;
            dfs(v, u, d + 1);
        }
        if (flag) leaf.eb(d);
    }
    
    void main() {
        read(c, _);
        while (_--) {
            ans = Inf;
            read(n, q);
            for (int i = 1; i <= n; i++) {
                read(a[i], b[i]);
                e[i].clear();
            }
            for (int i = 1, u, v; i < n; i++) {
                read(u, v);
                e[u].eb(v);
                e[v].eb(u);
            }
            while (q--) {
                int w, r;
                read(w, r);
                r++;
                for (int i = 1; i < (1 << n); i++) {
                    int pop = __builtin_popcount(i);
                    if (pop > w + 1) continue;
                    for (int j = 1; j <= n; j++) vis[j] = i >> (j - 1) & 1;
                    for (int j = 1; j <= n; j++) {
                        if (!vis[j]) continue;
                        cnt = 0;
                    }
                    for (int j = 1; j <= n; j++) if (vis[j]) dfs1(j, 0);
                    if (cnt < pop) continue;
                    for (int j = 1; j <= n; j++) {
                        if (!vis[j]) continue;
                        leaf.clear();
                        dfs2(j, 0, 0);
                        sort(all(leaf), greater<int>());
                        int sum = (pop - 1) << 1;
                        for (int i = 0; i < r && i < leaf.size(); i++) sum -= leaf[i];
                        if (sum > w) continue;
                        
                    }
                }
            }
        }
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    W_C_B_H::main();
    return 0;
}
/*
12:49 连 8pts 的暴力都好难写，写不完了，期望得分 0pts
*/