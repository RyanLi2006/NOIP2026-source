#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5050, MOD = 1e9 + 7;
int C, T;
int n, p, a[N];
bool vis[200010];
int ans = 0;

int calc(int b[7]) {
    return b[1] * 7 * 7 * 7 * 7 * 7 + b[2] * 7 * 7 * 7 * 7 + b[3] * 7 * 7 * 7 + b[4] * 7 * 7 + b[5] * 7 + b[6];
}

int qp(int x, int k) {
    int res = 1;
    while (k) {
        if (k & 1) {
            res = (res * x) % MOD;
        }
        x = (x * x) % MOD;
        k >>= 1;
    }
    return res;
}

void dfs(int step, int b[7]) {
    // cout << b[1] << " " << b[2] << " " << b[3] << endl;
    if (vis[calc(b)]) {
        return ;
    }
    int S = 0;
    for (int i = 1; i <= n; i++) {
        S += b[i];
    }
    ans += qp(p, S);
    ans %= MOD;
    vis[calc(b)] = true;
    if (step == 100000) {
        return ;
    }
    int lst[7] = {};
    for (int i = 1; i <= n; i++) {
        lst[i] = b[i];
    }
    dfs(step + 1, b);
    for (int x = 1; x <= n; x++) {
        for (int l = 1; l <= x; l++) {
            for (int r = x; r <= n; r++) {
                for (int i = l; i <= r; i++) {
                    b[i] = x;
                }
                dfs(step + 1, b);
                for (int i = l; i <= r; i++) {
                    b[i] = lst[i];
                }
            }
        }
    }
}

void solve() {
    cin >> n >> p;
    memset(a, 0, sizeof a);
    memset(vis, false, sizeof vis);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ans = 0;
    dfs(1, a);
    cout << ans << endl;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> T;
    while (T--) {
        solve();
    }
    return 0;
}
