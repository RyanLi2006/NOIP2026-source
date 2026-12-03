#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int P = 1e9 + 7;
const int N = 5010; 

int _c, _t;
int n, p;
int a[N];

namespace sub1{
    int f[N][N], g[N], s[N];
    int pw[N * N];

    void solve() {
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % P;
        memset(f, 0, sizeof f);
        f[0][0] = 1, g[0] = 1;
        f[1][0] = p + 1, f[1][1] = p;
        for (int i = 2; i <= n; i++) {
            for (int j = 0; j < i; j++) f[i][0] = (f[i][0] + f[i - 1][j] * pw[j] % P) % P;
            // f[i][0] = (f[i][0] + f[i - 1][0] * p[i] % P) % P;
            for (int j = 0; j < i; j++) {
                f[i][i] = (f[i][i] + f[j][0] * pw[i * (i - j)] % P) % P;
            }
            f[i][0] = (f[i][0] + f[i][i]) % P;
            for (int j = 1; j <= n; j++) {
                if (j == i) continue;
                f[i][j] = (f[i - 1][j] * (pw[i] + pw[j]) % P) % P;
            }
            // for (int j = 0; j <= n; j++) g[i] = (g[i] + f[i][j]) % P;
        }
        cout << f[n][0] % P << '\n';
    }
};

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> _c >> _t;
    while (_t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sub1 :: solve();
    }
    return 0;
}