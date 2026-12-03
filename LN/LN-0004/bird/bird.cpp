#include <bits/stdc++.h>
using namespace std;

using i64 = int64_t;

constexpr i64 M = 1e9 + 7;

i64 qpow(i64 b, i64 p) {
    if (p == 0) return 1;
    if (p == 1) return b;
    return qpow(b * b % M, p / 2) * qpow(b, p % 2) % M;
}

int n;

map<vector<int>, bool> vis;
map<int, int> ans;

void dfs(vector<int> x) {
    if (vis[x]) return;
    vis[x] = true;
    ans[accumulate(x.begin(), x.end(), 0)]++;
    for (int i = 0; i < n; i++)
        for (int j = i; j <= n; j++)
            for (int k = i; k < j; k++) {
                vector<int> y = x;
                for (int id = i; id < j; id++) y[id] = k;
                dfs(y);
            }
}

void solve() {
    cin >> n;
    i64 p;
    cin >> p;
    vector<int> a(n);
    for (int &i : a) cin >> i, i--;
    dfs(a);
    i64 x = 0;
    for (auto [k, v] : ans) x = (x + qpow(p, k + n) * v) % M;
    cout << x << endl;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);


    int c, t;
    for (cin >> c >> t; t; t--) solve();
}