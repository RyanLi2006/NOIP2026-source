#include <bits/stdc++.h>
#define ll long long
const int mod = 1e9 + 7, N = 5004;
int n, a[N], p;
ll id(const std::vector<int>& c) {
    ll ans = 0;
    for (int x : c) ans = ans * (n + 1) + x;
    return ans;
}
std::unordered_map<int, int> mp;
int fpow(int x, int y) {
    int ans = 1; x %= mod;
    for (; y > 0; y >>= 1, x = 1ll * x * x % mod)
        if (y & 1) ans = 1ll * ans * x % mod;
    return ans;
}
void dfs(std::vector<int> b) {
    int f = id(b);
    if (mp[f]) return ;
    mp[f] = 1;
    for (int x = 1; x <= n; ++x) {
        for (int l = 1; l <= x; ++l) {
            for (int r = x; r <= n; ++r) {
                std::vector<int> c = b;
                for (int i = l; i <= r; ++i)
                    c[i] = x;
                dfs(c);
            }
        }
    }
}
void solve() {
    mp.clear();
    std::cin >> n >> p;
    std::vector<int> b {0};
    for (int i = 1; i <= n; ++i)
        std::cin >> a[i], b.emplace_back(a[i]);
    dfs(b);
    int ans = 0;
    for (auto [x, y] : mp) {
        int sum = 0, t = x;
        std::vector<int> res;
        for (int i = 0; i <= n; ++i) {
            sum += t % (n + 1);
            t /= (n + 1);
        }
        ans = (ans + fpow(p, sum)) % mod;
    }
    std::cout << ans << "\n";
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    int c, t; std::cin >> c >> t;
    while (t--) solve();
}
