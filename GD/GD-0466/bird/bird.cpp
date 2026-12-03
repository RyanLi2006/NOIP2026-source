#include <bits/stdc++.h>

using namespace std;

#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)

constexpr int mod = 1e9 + 7;

int qpow(int a, int b) {
    int res = 1;
    for (; b; a = 1ll * a * a % mod, b >>= 1)
        if (b & 1) res = 1ll * res * a % mod;
    return res;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int cid, tt; cin >> cid >> tt;
    while (tt--) {
        int n, p; cin >> n >> p;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        map<vector<int>, bool> vis;

        int ans = 0;

        // vector<vector<int>> v;
        vector<int> ord(n);
        auto dfs = [&](auto &&self, int u, vector<int> &a) {
            if (u == n) {
                if (vis.count(a)) return;
                // v.emplace_back(a);
                long long s = accumulate(a.begin(), a.end(), 0ll);
                ans = (ans + qpow(p, s)) % mod;
                vis[a] = 1;
                return;
            }
            self(self, u + 1, a);
            for (int i = 0; i <= ord[u]; i++)
                for (int j = ord[u]; j < n; j++) {
                    auto b = a;
                    for (int k = i; k <= j; k++) b[k] = ord[u] + 1;
                    self(self, u + 1, b);
                }
        };

        iota(ord.begin(), ord.end(), 0);
        do {
            dfs(dfs, 0, a);
        } while (next_permutation(ord.begin(), ord.end()));

        // sort(v.begin(), v.end());

        // for (auto vec: v) {
        //     debug("fuck: ");
        //     for (int i = 0; i < n; i++)
        //         debug("%d ", vec[i]);
        //     debug("\n");
        // }

        cout << ans << "\n";
    }
    return 0;
}