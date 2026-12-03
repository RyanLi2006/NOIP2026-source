#include <iostream>
#include <cstdio>
#include <vector>
#define int long long
using namespace std;
const int N = 5005, MOD = 1e9 + 7;
int fact[N], inv[N];
int Pow(int a, int n) {
    int res = 1;
    while (n) {
        if (n & 1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        n >>= 1;
    }
    return res;
}
int c, t, n, p, a[N], dp[N][N];
vector<int> vec[100];
int C(int n, int m) {
    if (n < m) return 0;
    return fact[n] * inv[m] % MOD * inv[n - m] % MOD;
}
signed main() {
    fact[0] = inv[0] = 1;
    for (int i = 1; i <= n; i++) {
        fact[i] = fact[i - 1] * i % MOD;
        inv[i] = Pow(fact[i], MOD - 2);
    }
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        //if (c == 3) {
            for (int j = 1; j <= n; j++) dp[1][j] = Pow(p, j);
            for (int i = 2; i <= n; i++) {
                for (int j = 1; j <= n; j++) {
                    for (int k = 1; k <= j; k++) {
                        (dp[i][j] += dp[i - 1][k]) %= MOD;
                    }
                    (dp[i][j] *= Pow(p, j)) %= MOD;
                }
            }
            int ans = 0;
            for (int j = 1; j <= n; j++) (ans += dp[n][j]) %= MOD;
            cout << ans << '\n';
        /*} else if (c == 11 || c == 15 || c == 16 || c == 22 || c == 23) {
            int ans = 0;
            for (int i = 1; i <= n; i++)
                for (int x = 1; x <= n; x++) {
                    if (x == i) (ans += Pow(n, n - 1) * Pow(p, x) % MOD) % MOD;
                    
                }
       */
        
    }
    return 0;
}
