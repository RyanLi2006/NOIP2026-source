#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1000000007;
int c, t;
int n, p;
int a[5005], b[5005], ans;

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = a * res % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res % mod;
}
void sum() {
    int s = 0;
    for (int i = 1; i <= n; i++) s += b[i];
    ans += qpow(p, s);
}
void dfs(int t) {
    if (t > n) {
        sum();
        return;
    }
    for (int i = 1; i <= n; i++) {
        b[t] = i;
        dfs(t + 1);
    }
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) b[i] = a[i];
    dfs(1);
    cout << ans << "\n";
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
}
