// bird
#include <iostream>
using namespace std;

const int MOD = 1e9 + 7;
int c, t, n, p, a[5005], f[5005], g[5005];

int quick_pow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) res = 1ll * res * x % MOD;
        x = 1ll * x * x % MOD;
        y >>= 1;
    }
    return res;
}

void solveB() {
    f[0] = g[0] = 1;
    for (int i = 1; i <= n; ++i) {
        g[i] = 0;
        for (int j = i; j >= 1; --j) {
            for (int k = 1; k <= i; ++k) {
                g[i] = (g[i] + 1ll * g[j - 1] * quick_pow(p, (i - j + 1) * k) % MOD) % MOD;
            }
        }
        f[i] = (f[i - 1] + g[i - 1]) % MOD;
    }
    cout << (f[n] + g[n]) % MOD << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        solveB();
    }
    return 0;
}
