#include <bits/stdc++.h>

using namespace std;
long long c, T, n, p;
const long long N = 5005;
long long a[N];
const long long M = 82;
const long long Mod = 1e9 + 7;
long long f[M][M][M * M];
long long qpow(long long x, long long y) {
    long long ans = 1;
    while(y) {
        if(y & 1) ans = ans * x % Mod;
        x = x * x % Mod;
        y >>= 1;
    }
    return ans;
}
void work() {
    scanf("%lld%lld", &n, &p);
    for(long long i = 1; i <= n; i++) scanf("%lld", &a[i]);
    long long ans = 0;
    for(long long i = n; i <= n * n; i++) {
        ans = (ans + qpow(p, i)) % Mod;
    }
    printf("%lld\n", ans);
    // long long lim = n * n;
    // for(int l = 1; l <= n; l++)
    //     for(int r = l; r <= n; r++)
    //         for(int k = 0; k <= lim; k++)
    //             f[l][r][k] = 0;    
    // for(long long i = 1; i <= n; i++) {
    //     // f[i][i][a[i]] = 1;
    //     f[i][i][i] = 1;
    //     f[i + 1][i][0] = 1;
    // }
    // for(long long len = 2; len <= n; len++) {
    //     for(long long l = 1; l <= n; l++) {
    //         long long r = l + len - 1;
    //         if(r > n) break;
    //         for(long long k = 1; k <= lim; k++) {
    //             for(long long i = l; i < r; i++)
    //                 for(long long slip = 0; slip <= k; slip++)
    //                     f[l][r][k] = (f[l][r][k] + f[l][i][slip] * f[i + 1][r][k - slip] % Mod) % Mod;
    //         }
    //         for(long long cs = l; cs <= r; cs++)
    //             f[l][r][(r - l + 1) * cs] = (f[l][r][(r - l + 1) * cs] + 1) % Mod;
    //     }
    // }
    // // for(int l = 1; l <= n; l++) {
    // //     for(int r = l; r <= n; r++) {
    // //         printf("%d %d\n    ", l, r);
    // //         for(int k = 0; k <= lim; k++) {
    // //             printf("%d ", f[l][r][k]);
    // //         }
    // //         printf("\n");
    // //     }
    // // }
    // long long ans = 0;
    // for(long long i = 0; i <= lim; i++) {
    //     // fprintf(stderr, "%lld %lld\n", i, f[1][n][i]);
    //     ans = (ans + f[1][n][i] * qpow(p, i) % Mod) % Mod;
    // }
    // printf("%lld\n", ans);
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    while(T--) work();
}