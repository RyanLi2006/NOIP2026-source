#include <bits/stdc++.h>
using namespace std;

ifstream inf("bomb.in");
ofstream ouf("bomb.out");

using i64 = long long;
#define vec vector

bool checkChain(const vec<int> &u, const vec<int> &v) {
    for (int i = 0; i < u.size(); ++i)
        if (u[i] != i + 1 || v[i] != i + 2) return false;
    return true;
}

const i64 inf64 = 0x3f3f3f3f3f3f3f3f;

void chain(vec<int> a, vec<int> b, int q) {
    int n = a.size() - 1;
    vec<i64> f(n + 1, inf64), g(n + 2, inf64);
    f[0] = 0;
    f[1] = min(a[1], b[1]);
    f[2] = min(a[1] + a[2], b[1]);
    auto calc = [&](int l, int r) -> i64 {
        int len = r - l + 1;
        vec<int> ord(len);
        iota(ord.begin(), ord.end(), 0);
        i64 res = 0;
        do {
            vec<i64> x(len);
            for (int i = 0; i < len; ++i) x[i] = a[l + i];
            for (int p : ord) {
                x[p] = min<i64>(x[p], b[l + p]);
                res = max(res, x[p]);
                if (p > 0) x[p - 1] += x[p];
                if (p + 1 < len) x[p + 1] += x[p];
            }
            return res;
        } while (next_permutation(ord.begin(), ord.end()));
    };
    for (int i = 3; i <= n; ++i) {
        for (int j = max(1, i - 3); j <= i - 2; ++j)
            f[i] = min(f[i], max(f[j], calc(j, i)));
    }
    g[n + 1] = 0;
    g[n] = min(a[n], b[n]);
    g[n - 1] = min(a[n] + a[n - 1], b[n]);
    for (int i = n - 2; i; --i) {
        for (int j = min(n, i + 3); j >= i + 2; --j)
            g[i] = min(g[i], max(g[j], calc(i, j)));
    }
    vec<pair<int, i64>> opt;
    int l = 1, r = n;
    while (l <= r) {
        opt.emplace_back(r - l, f[l - 1] + g[r + 1]);
        if (f[l] <= g[r]) ++l;
        else --r;
    }
    vec<i64> ans(n, inf64);
    for (auto [x, y] : opt) ans[x] = min(ans[x], y);
    for (int i = 1; i < n; ++i) ans[i] = min(ans[i], ans[i - 1]);
    for (int cas = 1; cas <= q; ++cas) {
        int w, r;
        inf >> w >> r;
        w = min(w, n - 1);
        ouf << ans[w] << " \n"[cas == q];
    }
}

void solve() {
    int n, q;
    inf >> n >> q;
    vec<int> a(n + 1), b(n + 1);
    for (int i = 1; i <= n; ++i) inf >> a[i] >> b[i];
    vec<int> u(n - 1), v(n - 1);
    for (int i = 0; i < n - 1; ++i) inf >> u[i] >> v[i];
    if (checkChain(u, v)) chain(move(a), move(b), q);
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