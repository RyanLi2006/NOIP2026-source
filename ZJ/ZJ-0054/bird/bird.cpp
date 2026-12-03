#include <bits/stdc++.h>
using namespace std;

constexpr int N = 5024, Mod = 1000000007;

int c, T, n, p, a[N];

#define add(X, Y) (((X) += (Y)) >= Mod && ((X) -= Mod))

int fpow(int a, int b) {
    int c = 1;
    while (b) {
        (b & 1) && (c = 1ll * a * c % Mod);
        a = 1ll * a * a % Mod;
        b >>= 1;
    }
    return c;
}

namespace specB {
    int dp[N][2], cc[N], ct[2][N];

    void init() {
        cc[0] = 1;
        ct[0][1] = 1;
        cc[1] = 0;
        for (int i = 2; i <= n; i++) cc[i] = ct[0][i] = 0;
        for (int i = 1, ix = 1; i <= n; i++, ix ^= 1) {
            for (int j = 1, sum = 0, m = p; j <= n; j++, m = 1ll * m * p % Mod) {
                add(sum, ct[ix ^ 1][j]);
                ct[ix][j] = 1ll * sum * m % Mod;
                if (j <= i) add(cc[i], ct[ix][j]);
            }
        }
    }

    void solve() {
        init();
        dp[0][0] = 1;
        dp[0][1] = 0;
        for (int i = 1; i <= n; i++) dp[i][0] = dp[i][1] = 0;
        for (int i = 0; i < n; i++) {
            int xm = fpow(p, i);
            for (int j = i + 1, m = xm; j <= n; j++, m = 1ll * m * xm % Mod) {
                dp[j][1] = (dp[j][1] + 1ll * dp[i][0] * cc[j - i] % Mod * m) % Mod;
            }
            dp[i + 1][0] = dp[i][0] + dp[i][1];
            if (dp[i + 1][0] >= Mod) dp[i + 1][0] -= Mod;
        }
        int ans = dp[n][0] + dp[n][1];
        add(ans, 0);
        cout << ans << '\n';
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        cin >> n >> p;
        bool flagA = true, flagB = true;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            if (a[i] != i) flagA = false;
            if (a[i] != 0) flagB = false;
        }
        if (flagA) {
            specB::init();
            cout << specB::cc[n] << '\n';
            continue;
        }
        if (flagB) {
            specB::solve();
            continue;
        }
    }
    return 0;
}

// maybe afo, 2 hard
