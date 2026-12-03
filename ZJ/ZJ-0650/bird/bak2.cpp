#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int _, T, n, p, a[N], pw[N], s[N];
int f[N][N], g[N][N], ter[N][2], dp[N];
inline void add(int &x, int y) {
    x += y;
    if(x >= mod) x -= mod;
}
inline int pls(int x, int y) {
    x += y;
    if(x >= mod) x -= mod;
    return x;
}
inline int ksm(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = 1ll * res * x % mod;
        x = 1ll * x * x % mod, y >>= 1;
    }
    return res;
}
inline void solve() {
    scanf("%d%d", &n, &p);
    pw[0] = 1; for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    for(int i = 1; i <= n; i++) s[i] = pls(s[i - 1], pw[i]);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    for(int i = n; i; i--) {
        int up = a[i] >= i;
        for(int o = 0; o <= up; o++) {
            int v = pw[a[i]];
            for(int j = i; j <= n; j++) dp[j] = 0;
            dp[i] = v;
            for(int j = i + 1; j <= n; j++) {
                // choose left
                dp[j] = (dp[j] + 1ll * dp[j - 1] * (s[j - 1] - s[i] + mod)) % mod;
                // choose right
                for(int k = j; k <= n; k++) {
                    dp[k] = (dp[k] + 1ll * dp[j - 1] * f[j][k]) % mod;
                }
                // choose a[j]
                if(o == 0 || a[i] < j) {
                    if(a[j] < j) {
                        if(a[j] < i) {
                            // or it will be contained in left
                            ter[i][o] = (ter[i][o] + 1ll * dp[j - 1] * ter[j][0]) % mod;
                        }
                    }
                    else {
                        ter[i][o] = (ter[i][o] + 1ll * dp[j - 1] * (ter[j][0] - ter[j][1] + mod)) % mod;
                    }
                }
            }
            add(ter[i][o], dp[n]);
        }
        g[i][i] = 1;
        for(int j = i; j <= n; j++) {
            // left
            if(j > i) {
                g[i][j] = (g[i][j] + 1ll * g[i][j - 1] * (s[j - 1] - s[i] + mod)) % mod;
            }
            // right
            for(int k = j; k <= n; k++) {
                g[i][k] = (g[i][k] + 1ll * g[i][j - 1] * f[j][k]) % mod;
            }
            // a -> terminal
            
        }
    }
}
inline void clr() {
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= n; j++) {
            f[i][j] = g[i][j] = 0;
        }
        ter[i][0] = ter[i][1] = 0;
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &_, &T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}