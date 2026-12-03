#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
i64 gcd(i64 a, i64 b) {
    return b ? gcd(b, a % b) : a;
}
i64 a, b, d;
vector<pair<i64, int>> f;
void pf() {
    i64 tmp = d;
    for (i64 i = 2; i * i <= tmp; i++) {
        int cnt = 0;
        while (tmp % i == 0) cnt++, tmp /= i;
        if (cnt) f.push_back({i, cnt});
    }
    if (tmp != 1) f.push_back({tmp, 1});
}
i64 binexp(i64 a, i64 b) {
    i64 c = 1;
    while (b) {
        if (b & 1) c = c * a;
        a = a * a;
        b >>= 1;
    }
    return c;
}
vector<int> vec;
i64 res;
void dfs(int dep) {
    if (dep == f.size()) {
        i64 prod = 1;
        for (int i = 0; i < f.size(); i++) {
            prod *= binexp(f[i].first, vec[i]);
            if (prod + d >= res) return;
        }
        if (prod < b) return;
        //cerr << prod << '\n';
        res = min(res, prod + d);
        return;
    }
    for (vec[dep] = 0; vec[dep] <= f[dep].second; vec[dep]++) {
        dfs(dep+1);
    }
}
i64 solve(int c) {
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b || b == 1) return a;
    if (a - b == 1) return a * b;
    d = a - b;
    i64 ans = LLONG_MAX;
    f.clear();
    pf();
    vec.assign(f.size(), 0);
    res = LLONG_MAX;
    dfs(0);
    // [b, d]
    i64 k = (b/d) + bool(b%d);
    return min(res, k * (k+1) * d);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) cout << solve(c) << '\n';
}
