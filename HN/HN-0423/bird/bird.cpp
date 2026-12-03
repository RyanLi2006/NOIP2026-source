#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;
const int mod = 1e9 + 7;

const int N = 5010;
int c, t, n, p, a[N];
ll ans;
std::map<unsigned long long, bool> mp;

ll qpow(ll a, ll k) {
    ll res = 1;
    while (k) {
        if (k & 1) (res *= a) %= mod;
        a = 1ll * a * a % mod, k >>= 1;
    }
    return res;
}

void dfs(int pos) {
    if (pos == n + 1) {
        ll sum = 0;
        for (int i = 1; i <= n; i++) sum += a[i];
        unsigned long long val = 0;
        for (int i = 1; i <= n; i++) val = val * 10 + a[i];
        if (!mp[val]) {
            (ans += qpow(p, sum)) %= mod, mp[val] = true;
            // for (int i = 1; i <= n; i++) std::cout << a[i] << " \n"[i == n];
        }
        return;
    }
    int tmp[10] = {0};
    for (int i = 1; i <= n; i++) tmp[i] = a[i];
    dfs(pos + 1);
    for (int i = 1; i <= n; i++) a[i] = tmp[i];
    for (int l = 1; l <= pos; l++) for (int r = pos; r <= n; r++) {
        for (int k = l; k <= r; k++) a[k] = pos;
        dfs(pos + 1);
        for (int k = 1; k <= n; k++) a[k] = tmp[k];
    }
}

void solve() {
    mp.clear();
    std::cin >> n >> p, ans = 0;
    for (int i = 1; i <= n; i++) std::cin >> a[i];
    if (p == 1) {
        ans = 1;
        for (int i = 1; i <= n; i++) ans *= 1ll * i * (n - i + 1) % mod, ans %= mod;
        std::cout << ans << '\n';
    } else if (n <= 6) {
        dfs(1);
        std::cout << ans % mod << '\n';
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::cin >> c >> t;
    while (t--) solve();
    return 0;
}