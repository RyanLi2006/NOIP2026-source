#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<int> vec;
constexpr int N = 5005, mod = 1e9 + 7;
inline void upd(int &x, int y) {
    unsigned t = x + y;
    x = min(t, t - mod);
}
int n, p, a[N];
ll pw[N * N];
ll sp[N];
inline ll qry(int l, int r) {
    int res = sp[r];
    upd(res, mod - sp[l-1]);
    return res;
}
int f[N][N], sf[N];
int dp[N][N];
inline ll shift(int len, int d) {
    return f[len][1] * pw[len * d] % mod;
}
int pd[N];
void work() {
    cin >> n >> p;
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++)
        pw[i] = pw[i - 1] * p % mod;
    bool f0 = 1, f1 = 1;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        f0 &= !a[i];
        f1 &= (a[i] == i);
        sp[i] = (sp[i - 1] + pw[i]) % mod;
    }
    f[0][1] = 1;
    sf[0] = p;
    for (int i = 1; i <= n; i++) {
        f[i][i + 1] = 0;
        for (int j = i; j; j--)
            f[i][j] = (f[i][j + 1] + sf[j - 1] * shift(i - j, j)) % mod;
        upd(f[i][1], 1ll * shift(i - 1, 1) % mod * (sp[i] + mod - p) % mod);
        sf[i] = 0;
        for (int j = 1; j <= i; j++)
            upd(sf[i], f[i][j] * pw[j] % mod);
        // cerr << i << ' ' << f[i][1] << '\n';
    }
    // for (int i = 1; i <= n; i++)
    //     cerr << a[i] << ' ';
    // cerr << '\n';
    // cerr << f0 << ',' << f1 << '\n';
    if (f1) {
        cout << f[n][1] << '\n';
        return ;
    }
    if (f0) {
        pd[0] = 1;
        for (int i = 1; i <= n; i++) {
            pd[i] = 0;
            for (int j = 0; j < i; j++)
                upd(pd[i], 1ll * pd[j] * shift(i - j - 1, j) % mod);
        }
        int res = 0;
        for (int i = 0; i <= n; i++)
            upd(res, 1ll * pd[i] * shift(n - i, i) % mod);
        cout << res << '\n';
        return ;
    }
    // cerr << '\n';
    int res = 0;
    dp[0][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++)
            dp[i][j] = 0;
        for (int j = 0; j < i; j++) {
            int s0 = 0, s1 = 0;
            for (int l = i; l > j; l--)
                upd(s1, f[i - 1 - j][l - j] % mod * pw[(i - 1 - j) * j] % mod * pw[l] % mod);
            for (int k = j; k <= n; k++) {
                ll t = dp[j][k];
                if (k < i)
                    upd(s0, t);
                else
                    upd(dp[i][k], t * s1 % mod);
            }
            for (int l = i; l > j; l--)
                if (l != a[i])
                    upd(dp[i][i], 1ll * s0 * f[i - 1 - j][l - j] % mod * pw[(i - 1 - j) * j] % mod * pw[l] % mod);
        }
        for (int l = i + 1; l <= n; l++)
            if (l != a[i])
                upd(dp[i][l], dp[i - 1][i - 1] * pw[l] % mod);
        upd(dp[i][i], dp[i - 1][i - 1] * pw[a[i]] % mod);
        for (int k = i; k <= n; k++)
            for (int l = i + 1; l <= n; l++)
                upd(dp[i][max(k, l)], dp[i - 1][k] * pw[l] % mod);
        // for (int j = i; j <= n; j++)
        //     cerr << i << ',' << j << ' ' << dp[i][j] << '\n';
    }
    cout << dp[n][n] << '\n';
}
int main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
        work();
    return 0;
}