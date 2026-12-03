#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007

int a[505], p[505], f[505][505];

int main() { // 4pts
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T --) {
        memset(f, 0, sizeof(f));
        int n, P;
        cin >> n >> P;
        p[0] = 1;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            p[i] = (long long)p[i - 1] * P % MOD;
        }
        f[0][0] = 1;
        for (int i = 1; i <= n; i ++) {
            if (a[i] != i) {
                for (int j = 0; j < i; j ++) {
                    f[i][0] += (long long)f[i - 1][j] * p[a[i]] % MOD;
                    f[i][0] %= MOD;
                }
            }
            for (int j = 1; j <= n; j ++) {
                if (j != a[i] || a[i] <= i) {
                    for (int k = 1; k <= j; k ++) {
                        if (k != a[i - 1] || a[i - 1] >= i - 1 || k >= i - 1) {
                            f[i][j] += (long long)f[i - 1][k] * p[j] % MOD;
                            f[i][j] %= MOD;
                        }
                    }
                } else {
                    for (int k = 1; k <= i; k ++) {
                        if (k != a[i - 1] || a[i - 1] >= i - 1 || k >= i - 1) {
                            f[i][j] += (long long)f[i - 1][k] * p[j] % MOD;
                            f[i][j] %= MOD;
                        }
                    }
                }
                if (j >= i) {
                    f[i][j] += (long long)f[i - 1][0] * p[j] % MOD;
                    f[i][j] %= MOD;
                }
            }
        }
        int res = 0;
        for (int i = 0; i <= n; i ++) (res += f[n][i]) %= MOD;
        cout << res << '\n';
    }
}