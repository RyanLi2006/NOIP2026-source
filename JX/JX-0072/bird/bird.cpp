#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pf push_front
#define pii pair<int, int>
#define pdd pair<double, double>
#define mod 1000000007
#define inf 1e18
#define fi first
#define se second
#define ULL unsigned long long
using namespace std;
const int N = 5010;
int n, p, ans, C;
int a[N];
int b[N], d[N];
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return res;
}
unordered_map<int, int> mp;
void dfs(int u) {
    if (u > n) {
        int s = 0, t = 0;
        for (int i = 1; i <= n; i++) t = t * 10 + b[i], s += b[i];
        if (mp[t]) return;
        mp[t] = 1, ans = (ans + qpow(p, s)) % mod;
    }
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            if (l > d[u] || r < d[u]) continue;
            int c[10] = {};
            for (int i = l; i <= r; i++)
                c[i] = b[i], b[i] = d[u];
            dfs(u + 1);
            for (int i = l; i <= r; i++) b[i] = c[i];
        }
    }
    dfs(u + 1);
}
void solve1(){
    ans = 0, mp.clear();
    for (int i = 1; i <= n; i++) d[i] = i;
    do {
        for (int i = 1; i <= n; i++) b[i] = a[i];
        dfs(1);
    } while (next_permutation(d + 1, d + n + 1));
    cout << ans << '\n';
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    solve1();
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> C >> T;
    while (T--) solve();
    return 0;
}
