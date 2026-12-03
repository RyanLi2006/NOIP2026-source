#include<bits/stdc++.h>
using namespace std;

const int MAXN = 5005, mod = 1e9 + 7;
int n, p, a[MAXN], pw[MAXN], dp[MAXN], f[MAXN];
int g[MAXN][2], sp[MAXN], pw1[MAXN];

int qpow(int a, int b){ int res = 1; for(; b; b >>= 1, a = 1ll * a * a % mod) if(b & 1) res = 1ll * res * a % mod; return res; }

int P(long long x){
    int p = x / n, q = x % n;
    return 1ll * pw1[p] * pw[q] % mod;
}

int DP(int l, int r){
    if(l > r) return 1;
    // return 1ll * dp[r - l + 1] * qpow(pw[r - l + 1], l - 1) % mod;
    return 1ll * dp[r - l + 1] * P(1ll * (r - l + 1) * (l - 1)) % mod;
}
int G(int l, int r, int o){
    // return 1ll * g[r - l + 1][o] * qpow(pw[r - l + 1], l - 1) % mod;
    return 1ll * g[r - l + 1][o] * P(1ll * (r - l + 1) * (l - 1)) % mod;
}

void solve(){
    cin >> n >> p;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    pw[0] = 1; for(int i = 1; i <= n; ++i) pw[i] = 1ll * pw[i - 1] * p % mod;
    pw1[0] = 1; for(int i = 1; i <= n; ++i) pw1[i] = 1ll * pw1[i - 1] * pw[n] % mod;
    sp[0] = 1; for(int i = 1; i <= n; ++i) sp[i] = (sp[i - 1] + pw[i]) % mod;
    // for(int i = 1; i <= n; ++i) for(int j = i; j <= n; ++j){
    //     dp[i][j] = g[i][j][0] = g[i][j][1] = 0;
    // }
    // for(int i = 0; i <= n; ++i) dp[i + 1][i] = 1;
    // for(int i = 1; i <= n; ++i) dp[i][i] = g[i][i][0] = pw[i];
    for(int i = 0; i <= n; ++i) dp[i] = g[i][0] = g[i][1] = 0;
    dp[1] = g[1][0] = pw[1];
    for(int len = 2; len <= n; ++len){
        int l = 1, r = len;
        for(int i = l; i < r; ++i){
            dp[r] = (dp[r] + 1ll * (G(l, i, 0) + G(l, i, 1)) * DP(i + 1, r)) % mod;
        }
        for(int i = l; i < r; ++i){
            g[r][1] = (g[r][1] + 1ll * (G(l, i, 0) + G(l, i, 1)) * DP(i + 1, r - 1) % mod * (sp[i] - sp[l - 1] + mod)) % mod;
        }
        for(int i = l + 1; i <= r; ++i){
            g[r][0] = (g[r][0] + 1ll * G(i, r, 0) * DP(l + 1, i - 1) % mod * (sp[r] - sp[i - 1] + mod)) % mod;
            g[r][0] = (g[r][0] + 1ll * G(i, r, 1) * DP(l + 1, i - 1) % mod * pw[r]) % mod;
        }
        dp[r] = (1ll * dp[r] + g[r][0] + g[r][1]) % mod;
    }
    // for(int len = 2; len <= n; ++len){
    //     for(int l = 1; l + len - 1 <= n; ++l){
    //         int r = l + len - 1;
    //         for(int i = l; i < r; ++i){
    //             dp[l][r] = (dp[l][r] + 1ll * (g[l][i][0] + g[l][i][1]) * dp[i + 1][r]) % mod;
    //         }
    //         for(int i = l; i < r; ++i){
    //             g[l][r][1] = (g[l][r][1] + 1ll * (g[l][i][0] + g[l][i][1]) * dp[i + 1][r - 1] % mod * (sp[i] - sp[l - 1] + mod)) % mod;
    //         }
    //         for(int i = l + 1; i <= r; ++i){
    //             g[l][r][0] = (g[l][r][0] + 1ll * g[i][r][0] * dp[l + 1][i - 1] % mod * (sp[r] - sp[i - 1] + mod)) % mod;
    //             g[l][r][0] = (g[l][r][0] + 1ll * g[i][r][1] * dp[l + 1][i - 1] % mod * pw[r]) % mod;
    //         }
    //         dp[l][r] = (1ll * dp[l][r] + g[l][r][0] + g[l][r][1]) % mod;
    //     }
    // }
    // cout << g[n / 2][n][0] << ' ' << G(n / 2, n, 0) << '\n';
    // cout << dp[n / 2][n] << ' ' << DP(n / 2, n) << '\n';
    // cout << dp[3][n] << ' ' << 1ll *  dp[1][n - 2] * pw[n - 2] % mod * pw[n - 2] % mod << '\n';
    f[0] = 1;
    for(int i = 1; i <= n; ++i){
        f[i] = 0;
        if(a[i] == i) continue;
        // if(i == 1 || (a[i - 1] != i && a[i] != i - 1)){
        //     f[i] = f[i - 1];
        // }
        f[i] = f[i - 1];
        for(int j = 0; j <= i - 2; ++j){
            if(!(j < a[j] && a[j] < i) && !(j < a[i] && a[i] < i)){
                f[i] = (f[i] + 1ll * f[j] * DP(j + 1, i - 1)) % mod;
            }
        }
        f[i] = 1ll * f[i] * pw[a[i]] % mod;
        // cout << "F: " << i << ' ' << f[i] << '\n';
    }
    int ans = (dp[n] + f[n]) % mod;
    for(int i = 1; i < n; ++i){
        if(!(i < a[i] && a[i] <= n)){
            ans = (ans + 1ll * f[i] * DP(i + 1, n)) % mod;
        }
    }
    cout << ans << '\n';
}

signed main(){
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T; cin >> _ >> T; while(T--) solve();

    return 0;
}