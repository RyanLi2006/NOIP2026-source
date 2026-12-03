#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

const int maxn = 5000 + 10, mod = 1e9 + 7;

int t, n, m;
int a[maxn], pwm[maxn * maxn], f[maxn][maxn], g[maxn];

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%*d %d", &t);
    while (t--){
        scanf("%d %d", &n, &m), mem(f, 0), mem(g, 0), pwm[0] = g[0] = 1, f[1][0] = 1;
        for (int i = 1; i <= n * n; i++){
            pwm[i] = (long long)pwm[i - 1] * m % mod;
        }
        for (int i = 1; i <= n; i++){
            scanf("%d", &a[i]), f[i + 1][i] = 1, f[i][i] = pwm[i];
        }
        for (int len = 2; len <= n; len++){
            for (int l = 1; l + len - 1 <= n; l++){
                const int r = l + len - 1;
                for (int k = l + 1; k <= r; k++){
                    f[l][r] = (f[l][r] + (long long)f[l + 1][k - 1] * pwm[(r - k + 2) * l] % mod) % mod;
                }
                for (int k = l; k < r; k++){
                    f[l][r] = (f[l][r] + (long long)f[k + 1][r - 1] * pwm[(k - l + 2) * r] % mod) % mod;
                }
                for (int k = l; k < r; k++){
                    f[l][r] = (f[l][r] + (long long)f[l][k] * f[k + 1][r] % mod) % mod;
                }
            }
        }
        for (int i = 1; i <= n + 1; i++){
            for (int j = 0; j < i; j++){
                g[i] = (g[i] + (long long)g[j] * f[j + 1][i - 1] % mod) % mod;
            }
        }
        printf("%d\n", g[n + 1]);
    }

return 0;
}