#include <bits/stdc++.h>
#define lt long long
using namespace std;

const int N = 5010;
const int Mod = 1e9 + 7;

lt sum[N], a[N];
lt f[N][N], g[N][N];
lt aai[N][N], pd[N][N];

inline lt read() {
    lt x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch) ch = getchar();
    while ('0' <= ch && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x;
}

inline lt ksm(lt a, lt b) {
    lt res = 1;
    while (b) {
        if (b & 1) res = res * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return res % Mod;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    lt c = read(), t = read();
    while (t--) {
        lt n = read(), p = read();
        for (int i = 1; i <= n; i++) a[i] = read();
        for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                lt pj = ksm(p, j - i + 1) % Mod;
                lt sm = 0;
                for (int k = i; k <= j; k++) {
                    sm += ksm(pj, k) % Mod;
                    sm %= Mod;
                }
                g[i][j] = sm;
            }
        }
        memset(pd, 0, sizeof(pd));
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j++) {
                aai[i][j] = ksm(p, sum[j] - sum[i - 1]);
                for (int k = i + 1; k <= j; k++) {
                    if (a[k] < a[k - 1] || a[k] == 0) pd[i][j] = 1;
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            for (int l = 0; l + i <= n; l++) {
                int j = l + i;
                f[i][j] = g[i][j];
                for (int k = i; k <= j; k++) {
                    f[i][j] += f[i][k] * f[k][j] % Mod;
                    if (pd[i][k]) f[i][j] += aai[i][k] * f[k][j] % Mod;
                    if (pd[k][j]) f[i][j] += f[i][k] * aai[k][j] % Mod;
                    f[i][j] %= Mod;
                }
            }
        }
        printf("%lld\n", f[1][n]);
    }
    return 0;
}
