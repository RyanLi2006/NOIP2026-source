#include <bits/stdc++.h>
#define gc getchar
using namespace std;
using ll = long long;
using PII = pair<int, int>;
const int N = 5005, P = 1e9 + 7, M = 3e6 + 5;
int C, T;
int n, p, a[N], b[N], ans;
bool vis[120000];
int qpow(int a, int b){
    int res = 1;
    for (; b; b >>= 1, a = 1ll * a * a % P)
        if (b & 1) res = 1ll * res * a % P;
    return res;
}
void dfs(int u, int st){
    int sum = 0, hsh = 0;
    for (int i = 1; i <= n; i ++ ) 
        sum += b[i], hsh = 7 * hsh + b[i];
    if (!vis[hsh])  {
        for (int i = 1; i <= n; i ++ )
            cout << b[i] << ' ';
            cout << '\n';
        ans = (ans + qpow(p, sum)) % P;
        vis[hsh] = true;
    }
    if (u == n + 1) return;
    for (int i = 1; i <= n; i ++ ) 
        if (!(st >> (i - 1) & 1)) {
            int c[7];
            for (int i = 1; i <= 6; i ++ ) c[i] = b[i];
            for (int l = 1; l <= i; l ++ )
                for (int r = i; r <= n; r ++ ) {
                    for (int k = l; k <= r; k ++ ) b[k] = b[i];
                    dfs(u + 1, st | (1 << i - 1));
                    for (int i = 1; i <= 6; i ++ ) b[i] = c[i];
                }
        }
}
ll dp[20][20][150];
void solve(){
    cin >> n >> p;
    for (int i = 1; i <= n; i ++ ) 
        cin >> a[i], b[i] = a[i];
    int sum = 0, hsh = 0;
    for (int i = 1; i <= n; i ++ ) 
        sum += b[i], hsh = 7 * hsh + b[i];
    vis[hsh] = true;
    if (n <= 6) { 
        ans = 0;
        dfs(1, 0);
        cout << ans << '\n';
    } else if (C == 3) {
        memset(dp, 0, sizeof dp);
        for (int i = 1; i <= n; i ++ ) dp[1][i][i] = 1;
        for (int i = 2; i <= n; i ++ )
            for (int j = 1; j <= n; j ++ )
                for (int k = 1; k <= i; k ++ )
                    for (int s = k; s + j < 150; s ++ )
                        (dp[i][j][s + j] += dp[i - 1][k][s]) %= P;
        ll res = 0;
        for (int i = 1; i <= n; i ++ )
            for (int j = 1; j <= n; j ++ )
                for (int k = n; k <= (1 + n) * n / 2; k ++ )
                    cout << i << ' ' << j << ' ' << k << ' ' << dp[i][j][k] << '\n';
        for (int s = n; s < 150; s ++ ) {
            int tot = 0;
            for (int i = 1; i <= n; i ++ ) (tot += dp[n][i][s]) %= P;
            res = (res + tot * qpow(p, s) % P) % P;
        }
        cout << res << '\n';
    } else cout << 0 << '\n';
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T -- ) solve();
    return 0;
}
/*
Z zao ao paopao
Z zao ao paopao
Z zao ao paopao
Z zao ao paopao
Z zao ao paopao
zbwlp
zbwlp
zbwlp
zbwlp
zbwlp
*/