#include <bits/stdc++.h>

using i64 = long long;

const int MaxN = 5e5 + 5;
const int Mod = 1e9 + 7;

int n, q, a[MaxN], b[MaxN];
std::vector<int> g[MaxN];
i64 ans = 1e18;

void solve() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i] >> b[i];
    }
    for (int i = 1, u, v; i < n; i++) {
        std::cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while (q--) {
        int w, r;
        std::cin >> w >> r;
        std::cout << "0 ";
    }
    std::cout << '\n';
}

void clear() {
    ans = 1e18;
    for (int i = 1; i <= n; i++) {
        g[i].clear();
    }
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    std::cout.tie(0);

    int c, T;
    std::cin >> c >> T;
    while (T--) {
        solve();
        clear();
    }
    return 0;
}