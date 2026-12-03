#include<bits/stdc++.h>
#define int long long

const int maxn = 4e5+5;
int a[maxn], b[maxn];
std::vector<int> e[maxn];
int ans[maxn];

void solve() {
    int n, q; std::cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i] >> b[i]; e[i].clear();
    }
    for (int i = 1; i < n; ++i) {
        int u, v; std::cin >> u >> v; e[u].push_back(v); e[v].push_back(u);
    }
    ans[1] = a[1];
    for (int i = 2; i <= n; ++i) {
        ans[i] = std::max(ans[i-1], std::min(a[i] + a[i-1], b[i-1]))
    }
    for (int i = 1; i <= q; ++i) {
        int w, r; std::cin >> w >> r;

    }
}

signed main() {
    std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(0);
    freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
    int c, xym; std::cin >> c >> xym; while (xym --> 0) solve();
}