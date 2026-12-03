#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define ins insert
#define _pair array<int, 2>
#define For(i, l, r) for (auto i = (l); i <= (r); ++i)
#define Rep(i, r, l) for (auto i = (r); i >= (l); --i)
int Log(ll x) { return __builtin_clzll(x) ^ 63; }
#define MOD 1000000007
// ll qpow(ll x, ll y) {
//     ll ans = 1;
//     for (; y; y >>= 1) {
//         if (y & 1) ans = ans * x % MOD;
//         x = x * x % MOD;
//     }
//     return ans;
// }
int vis[1000000], n;
int calc(vector<int> x) {
    int ans = 0, pw = 1;
    for (auto&u : x) ans += pw * u, pw *= (n + 1);
    return ans;
}
void solve() {
    int p; cin >> n >> p;
    vector<int> a(n + 1, 0);
    For (i, 1, n) cin >> a[i];
    memset(vis, 0, sizeof vis);
    vis[calc(a)] = 1;
    queue<vector<int>> q; q.push(a);
    vector<int> T(n * n + 1);
    while (!q.empty()) {
        auto b = q.front(); q.pop();
        int sum = 0;
        For (i, 1, n) sum += b[i];
        ++T[sum];
        For (x, 1, n) For (l, 1, x) {
            auto c = b;
            For (r, l, x) c[r] = x;
            For (r, x, n) {
                c[r] = x;
                if (!vis[calc(c)]) q.push(c), vis[calc(c)] = 1;
            }
        }
    }
    // cout << "n: " << n << '\n';
    ll ans = 0, pw = 1;
    For (i, 0, n * n) ans += T[i] * pw % MOD, pw = pw * p % MOD;
    // For (i, 0, n * n) cout << "T: " << i << ' ' << T[i] << '\n';
    cout << ans % MOD << '\n';
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c; cin >> c;
    int t; cin >> t;
    while (t--) solve();
    return 0;
}