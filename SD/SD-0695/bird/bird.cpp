#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
using db = double;

const int MOD = 1e9 + 7;

int n, p;
set<vector<int>> vis;
int ans;

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = ll(res) * a % MOD;
        a = ll(a) * a % MOD;
        b >>= 1;
    }
    return res;
}

void dfs(const vector<int>& a) {
    vis.insert(a);
    int s = 0;
    for (int x : a) s += x;
    ans = (ans + qpow(p, s)) % MOD;
    for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
            auto t = a;
            for (int x = l; x <= r; ++x) {
                for (int i = l - 1; i < r; ++i) t[i] = x;
                if (!vis.count(t)) dfs(t);
            }
        }
    }
}

void solve() {
    cin >> n >> p;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    vis.clear();
    ans = 0;
    dfs(a);
    cout << ans << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}
