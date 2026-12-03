#include <bits/stdc++.h>

using namespace std;

const int P = 1e9 + 7;

void precalc(int n, int m, vector<int> &pw, vector<int> &S, vector<int> &f) {
    for (int i = pw[0] = 1; i <= n * n; i++) {
        pw[i] = 1ll * pw[i - 1] * m % P;
    }
    for (int i = 1; i <= n; i++) {
        S[i] = (S[i - 1] + pw[i]) % P;
    }
    for (int i = 1; i <= n; i++) {
        int cx = 1, cy = 0;
        for (int j = 1; j <= i; j++) {
            int nx = (1ll * cx * S[j] + 1ll * cy * (S[j] - S[j - 1] + P)) % P,
                ny = (1ll * (cx + cy) * (S[i] - S[j] + P)) % P;
            cx = nx, cy = ny;
        }
        f[i] = (cx + cy) % P;
    }
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    // lizi and cyanbird is justified!!!
    int T, N; scanf("%*d%d", &T);
    while (T--) {
        int n, m; scanf("%d%d", &n, &m);
        vector<int> a(n);
        for (auto &x : a) scanf("%d", &x);
        vector<int> pw(n * n + 1), S(n + 1), f(n + 1);
        precalc(n, m, pw, S, f);
        vector<int> g(n + 1);
        g[0] = 1;
        for (int i = 1; i <= n; i++) {
            g[i] = g[i - 1];
            for (int j = 1; j <= i; j++) {
                g[i] = (g[i] + 1ll * f[i - j + 1] * g[max(j - 2, 0)] % P * pw[(i - j + 1) * (j - 1)]) % P;
            }
        }
        printf("%d\n", g[n]);
    }
    return 0;
}