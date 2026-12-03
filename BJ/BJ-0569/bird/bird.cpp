#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5;
const int MOD = 1e9 + 7;
int c, T, n, p, a[N], dp[N][N], ans;

int qpow(int x, int p){
    int ret = 1;
    while (p){
        if (p & 1) ret = 1ll * ret * x % MOD;
        x = 1ll * x * x % MOD;
        p >>= 1;
    }
    return ret;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> n >> p; ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            for (int j = 0; j <= n; j++)
                dp[i][j] = 0;
        for (int i = 0; i <= n; i++)
            dp[1][i] = qpow(p, i);
        for (int i = 2; i <= n; i++){
            for (int j = 1; j <= n; j++)
                for (int k = 1; k <= n; k++)
                    if (k < i || j > i - 1)
                        dp[i][max(j, k)] = (dp[i][max(j, k)] + 1ll * dp[i - 1][k] * qpow(p, j) % MOD) % MOD;
        }
        for (int i = 0; i <= n; i++)
            ans = (ans + dp[n][i]) % MOD;
        cout << ans << '\n';
    }
    return 0;
}