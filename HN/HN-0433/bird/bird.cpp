#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5010, MOD = 1e9 + 7;
int C, t, n, p, a[N], b[N], c[N], ans;
unordered_map<int, int> vis;

int qpow(int x, int y) {
    int ans = 1;
    while(y) {
        if(y & 1) {
            ans = ans * x % MOD;
        }
        x = x * x % MOD;
        y >>= 1;
    }
    return ans;
}

void dfs(int x, int now) {
    if(!vis[now]) {
        int sum = 0;
        for(int i = 1; i <= n; i++) {
            sum += b[i];
        }
        ans = (ans + qpow(p, sum)) % MOD;
        vis[now] = 1;
    }
    if(x > n) {
        return;
    }
    for(int i = 1; i <= n; i++) {
        for(int j = i; j <= n; j++) {
            for(int k = j; k <= n; k++) {
                int c[N];
                for(int l = 1; l <= n; l++) {
                    c[l] = b[l];
                }
                for(int l = i; l <= k; l++) {
                    b[l] = j;
                }
                int nxt = 0;
                for(int l = 1; l <= n; l++) {
                    nxt = (nxt * (n + 1) + b[l]) % MOD;
                }
                dfs(x + 1, nxt);
                for(int l = 1; l <= n; l++) {
                    b[l] = c[l];
                }
            }
        }
    }
    return;
}

void solve() {
    cin >> n >> p;
    int now = 0;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        b[i] = a[i];
        now = (now * (n + 1) + b[i]) % MOD;
    }
    vis.clear();
    ans = 0;
    dfs(1, now);
    cout << ans << "\n";
}

signed main() {

    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> C >> t;
    while(t--) {
        solve();
    }

    return 0;
}