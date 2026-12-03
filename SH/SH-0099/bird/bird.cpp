#include <cstdio>
using ll = long long;
const int N = 5e3 + 5, M = 20, mod = 1e9 + 7;
int c, t, n, p, a[N], s[N], f[N][N], pw[N * N], g[M][M][M * M];
template < typename T1, typename T2 >
void chkadd(T1 &a, T2 b){
    a += b;
    if (a >= mod){
        a -= mod;
    }
}
template < typename T1, typename T2 >
int add(T1 a, T2 b){
    chkadd(a, b);
    return a;
}
template < typename T1, typename T2 >
void chksub(T1 &a, T2 b){
    a -= b;
    if (a < 0){
        a += mod;
    }
}
template < typename T1, typename T2 >
int sub(T1 a, T2 b){
    chksub(a, b);
    return a;
}
bool check(int l, int r){
    for (int i = l; i <= r; i++){
        if (a[i] == 0){
            return true;
        }
    }
    for (int i = l + 1; i <= r; i++){
        if (a[i - 1] > a[i]){
            return true;
        }
    }
    return false;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--){
        scanf("%d%d", &n, &p);
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++){
            pw[i] = 1ull * pw[i - 1] * p % mod;
        }
        for (int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
            s[i] = s[i - 1] + a[i];
        }
        if (c == 3){
            for (int i = 0; i <= n; i++){
                for (int j = 0; j <= n; j++){
                    for (int k = 0; k <= n * n; k++){
                        g[i][j][k] = 0;
                    }
                }
            }
            g[0][0][0] = 1;
            for (int i = 1; i <= n; i++){
                for (int j = 1; j <= n; j++){
                    for (int k = j; k <= n * n; k++){
                        for (int j2 = 0; j2 <= j; j2++){
                            chkadd(g[i][j][k], g[i - 1][j2][k - j]);
                        }
                    }
                }
            }
            int ans = 0;
            for (int i = 1; i <= n * n; i++){
                int sum = 0;
                for (int j = 1; j <= n; j++){
                    chkadd(sum, g[n][j][i]);
                }
                chkadd(ans, 1ull * sum * pw[i] % mod);
            }
            printf("%d\n", ans);
        }
        else{
            for (int i = 0; i <= n; i++){
                for (int j = 0; j <= n; j++){
                    f[i][j] = 0;
                }
            }
            f[0][0] = 1;
            for (int i = 1; i <= n; i++){
                for (int j = 0; j < i; j++){
                    chkadd(f[i][0], f[i - 1][j]);
                }
                for (int j = 1; j <= i; j++){
                    if (j >= i){
                        chkadd(f[i][j], 1ull * f[i - 1][0] * pw[j] % mod);
                    }
                    for (int j2 = 1; j2 <= j; j2++){
                        chkadd(f[i][j], 1ull * f[i - 1][j2] * pw[j] % mod);
                    }
                }
            }
            int ans = 0;
            for (int i = 0; i <= n; i++){
                chkadd(ans, f[n][i]);
            }
            printf("%d\n", ans);
        }
    }
}