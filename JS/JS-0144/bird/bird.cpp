#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5005, MOD = 1e9 + 7;
int c, t;
int n, p;
int a[MAXN];
int b[MAXN];
int ans;

int qpow(int x, int p) {
    int res = 1, a = p;
    for (; p; p >>= 1) {
        if (p & 1) res = (1LL * res * a) % MOD;
        a = (1LL * a * a) % MOD;
    }
    return res;
}

void dfs(int dep, int ma, bool lim) {
    if (dep == n + 1) {
        int s = 0;
        for (int i = 1; i <= n; i++) {
            s = (1LL * s + b[i]) % MOD;
        }
        ans = (1LL * ans + qpow(p, s)) % MOD;
        return ;
    }
    if (dep > ma) {
        b[dep] = a[dep];
        dfs(dep + 1, ma, 1);
    }
    if (!lim) {
        b[dep] = ma;
        dfs(dep + 1, ma, 0);
    }
    for (int i = ma + 1; i <= n; i++) {
        b[dep] = i;
        dfs(dep + 1, i, 0);
    }
}

void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ans = 0;
    dfs(1, 0, 1);
    cout << ans << endl;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
