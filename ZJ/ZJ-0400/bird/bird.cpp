#include <iostream>
using namespace std;
const int maxn = 5005, mod = 1e9 + 7;
int c, T, n, p, pw[maxn * maxn];
int a[maxn], C[maxn][maxn], dp[maxn][maxn], s[maxn][maxn];
int f[maxn];
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    for (int i = 0; i < maxn; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &p);
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++)
            pw[i] = 1ll * pw[i - 1] * p % mod;
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            cnt += a[i];
        }
        if (cnt == 0) {
            dp[0][0] = s[0][0] = 1;
            for (int i = 1; i <= n; i++) {
                s[0][i] = s[0][i - 1];
            }
            for (int i = 1; i <= n; i++) {
                for (int j = 0; j < n; j++) {
                    dp[i][j] = (dp[i][j] + 1ll * s[i - 1][j] * pw[j]) % mod;
                    s[i][j] = dp[i][j];
                    if (j > 0) s[i][j] = (s[i][j] + s[i][j - 1]) % mod;
                }
            }
            f[0] = 1;
            for (int i = 1; i <= n; i++) {
                f[i] = f[i - 1]; // choose 0
                f[i] = (f[i] + 1ll * s[i][i - 1] * pw[i]) % mod;
                for (int j = 2; j <= i; j++) {
                    f[i] = (f[i] + 1ll * f[j - 2] * s[i - j + 1][i - j] % mod
                            * pw[j * (i - j + 1)] % mod) % mod;
                }
            }
            printf("%d\n", f[n]);
        }
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= n; j++) {
                dp[i][j] = s[i][j] = 0;
            }
        }
    }
    return 0;
}
