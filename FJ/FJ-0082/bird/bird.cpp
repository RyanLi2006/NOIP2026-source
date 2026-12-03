#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

const int mod = 1e9 + 7;

int n, p, ans, a[10], b[10], l[10], r[10], o[10], pw[100];
bool fl[1000010];
// std::vector<std::basic_string<int>> vc;

void dfs(int d) {
    if (d == n + 1) {
        for (int i = 1; i <= n; i++) b[i] = a[i];
        for (int i = 1; i <= n; i++) {
            for (int j = l[i]; j <= r[i]; j++) b[j] = o[i];
        }
        int sum = 0, tmp = 0;
        for (int i = 1; i <= n; i++) sum += b[i], tmp = tmp * (n + 1) + b[i];
        if (fl[tmp]) return;
        // std::basic_string<int> s;
        // for (int i = 1; i <= n; i++) s += b[i];
        // vc.push_back(s);
        fl[tmp] = true;
        ans += pw[sum];
        if (ans >= mod) ans -= mod;
        return;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            for (int k = i; k <= j; k++) {
                l[d] = i, r[d] = j, o[d] = k;
                dfs(d + 1);
            }
        }
    }
    l[d] = 1, r[d] = 0;
    dfs(d + 1);
}

void solve() {
    memset(fl, 0, sizeof(fl));
    cin >> n >> p;
    pw[0] = 1;
    for (int i = 1; i < 100; i++) pw[i] = 1LL * pw[i - 1] * p % mod;
    for (int i = 1; i <= n; i++) cin >> a[i];
    ans = 0;
    dfs(1);
    cout << ans << "\n";
    // std::sort(vc.begin(), vc.end());
    // for (auto s : vc) {
    //     for (int i : s) cerr << i << " ";
    //     cerr << "\n";
    // }
    // cerr << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        solve();
    }
}