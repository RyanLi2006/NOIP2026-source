#include <bits/stdc++.h>

using namespace std;

const int N = 5005;

const int mod = 1e9 + 7;

int a[N * N],cnt[N],sum[N];

int dp[2][N],f[N];

int g[N][N],S[N][N];

void add(int& x , int y) {
    x = x + y;
    if(x >= mod) x -= mod;
    if(x < 0) x += mod;
}

void solve2(int n) {
    for(int i = 0;i <= n;i ++) {
        for(int j = 0;j <= n;j ++) {
            g[i][j] = 0;
        }
    }
    g[1][0] = cnt[1];
    for(int i = 2;i <= n;i ++) {
        add(g[1][1] , cnt[i]);
    }
    for(int i = 2;i <= n;i ++) {
        for(int j = 0;j <= n;j ++) {
            for(int k = j + 1;k <= n;k ++) {
                if(k <= i) add(g[i][j] , 1ll * g[i - 1][j] * cnt[k] % mod);
                else add(g[i][i] , 1ll * g[i - 1][j] * cnt[k] % mod);
            }
        }
    }
    f[n] = 0;
    for(int j = 0;j <= n;j ++) add(f[n] , g[n][j]);
}

void solve() {
    int n,p;
    cin >> n >> p;
    cnt[0] = 1;
    for(int i = 1;i <= n * n;i ++) cnt[i] = 1ll * cnt[i - 1] * p % mod;
    for(int i = 1;i <= n;i ++) cin >> a[i];
    for(int i = 1;i <= n;i ++) {
        sum[i] = sum[i - 1];
        add(sum[i] , cnt[i]);
    }
    f[0] = 1;
    for(int i = 1;i <= n;i ++) solve2(i);
    for(int i = 1;i <= n;i ++) {
        dp[0][i] = dp[1][i] = 0;
    }
    dp[0][0] = 1;
    for(int i = 0;i < n;i ++) {
        for(int j = i + 1;j <= n;j ++) {
            if(i != 0 && a[i] > i && a[i] <= j) continue;
            if(j != n && a[j + 1] > i && a[j + 1] <= j) continue;
            add(dp[1][j] , 1ll * dp[0][i] * f[j - i] % mod * cnt[i * (j - i)] % mod);
        }
        if(i + 1 != a[i + 1]) {
            add(dp[0][i + 1] , 1ll * dp[0][i] * cnt[a[i + 1]] % mod);
            add(dp[0][i + 1] , 1ll * dp[1][i] * cnt[a[i + 1]] % mod);
        }
    }
    int ans = dp[0][n] + dp[1][n];
    cout << (ans % mod + mod) % mod << "\n";
}

int main() {
    freopen("bird1.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}