#include <bits/stdc++.h>
using namespace std;

ifstream inf("bird.in");
ofstream ouf("bird.out");

#define vec vector
using i64 = long long;

const i64 mod = 1e9 + 7;

void add(i64 &a, i64 b) {
    a = (a + b) % mod;
}

void solve() {
    int n, p;
    inf >> n >> p;
    vec<int> a(n + 1);
    for (int i = 1; i <= n; ++i) inf >> a[i];
    set<vec<int>> vis;
    queue<vec<int>> que;
    que.emplace(a);
    vis.emplace(a);
    while (!que.empty()) {
        auto u = que.front();
        que.pop();
        for (int x = 1; x <= n; ++x)
            for (int l = 1; l <= x; ++l)
                for (int r = x; r <= n; ++r) {
                    vec<int> v = u;
                    fill(v.begin() + l, v.begin() + r + 1, x);
                    if (!vis.count(v)) que.emplace(v), vis.emplace(v);
                }
    }
    vec<i64> pw(n * n + 1);
    pw[0] = 1;
    for (int i = 1; i <= n * n; ++i) pw[i] = pw[i - 1] * p % mod;
    i64 ans = 0;
    for (auto a : vis) {
        int sum = accumulate(a.begin() + 1, a.end(), 0);
        add(ans, pw[sum]);
    }
    ouf << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false), inf.tie(nullptr);

    int c, t;
    inf >> c >> t;
    for (int cas = 1; cas <= t; ++cas) {
        solve();
    }

    ouf.flush();
    return 0;
}