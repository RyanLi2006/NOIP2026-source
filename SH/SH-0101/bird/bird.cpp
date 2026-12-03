#include <bits/extc++.h>
#define MOD 1000000007ll
#define int long long

using namespace std;

int c, t, n, q, a[5005], f[5005][5005], sum[5005];

inline int qpow(int base, int p) {
    int res = 1;
    while (p > 0) {
        if (p & 1) res = res * base % MOD;
        base = base * base % MOD;
        p >>= 1;
    }
    return res;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while (t --) {
        memset(f, 0, sizeof f);
        memset(sum, 0, sizeof sum);
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        sum[0] = 1;
        f[0][0] = 1;
        for (int i = 1; i <= n; ++i) {
            int tmp = 0;
            if (a[i] != i) f[i][a[i]] = (sum[i - 1] * qpow(q, a[i]) % MOD);
            tmp = 0;
            for (int j = 0; j < i; ++j) {
                (tmp += sum[j] * qpow(qpow(q, i), i - j)) %= MOD;
            }
            (f[i][i] += tmp % MOD) %= MOD;
            for (int j = 1; j < i; ++j) {
                f[i][j] = (f[i][j] + (f[j][j] * qpow(qpow(q, j), i - j) % MOD)) % MOD;
            }
            for (int j = 0; j <= n; ++j) {
                (sum[i] += f[i][j]) %= MOD;
            }
        }
        cout << sum[n] << "\n";
    }
    return 0;
}