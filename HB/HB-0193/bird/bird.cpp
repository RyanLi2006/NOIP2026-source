#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define sz(x) (int)x.size()
#define pb push_back
using namespace std;

LL read() {
    LL s = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
    while (ch >= '0' && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * f;
}

template<typename T> void chkmn(T &x, T y) {x = x < y ? x : y;}
template<typename T> void chkmx(T &x, T y) {x = x < y ? y : x;}

const int mod = 1e9 + 7;

auto fplus = [](int x, int y) {return x + y < mod ? x + y : x + y - mod;};
auto fminus = [](int x, int y) {return x >= y ? x - y : x + mod - y;};
auto Fplus = [](int &x, int y) {x = fplus(x, y);};
auto Fminus = [](int &x, int y) {x = fminus(x, y);};

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod, b >>= 1;
    }
    return res;
}

const int MAXN = 5005;

int n, p, a[MAXN], f[MAXN][MAXN], sum[MAXN * MAXN], pw[MAXN * MAXN];
int dp[MAXN][MAXN];

int work() {
    n = read(), p = read(), pw[0] = sum[0] = 1;
    for (int i = 1; i <= n; i++) a[i] = read();
    for (int i = 1; i <= n * n; i++) pw[i] = 1ll * pw[i - 1] * p % mod, sum[i] = fplus(sum[i - 1], pw[i]);
    for (int i = 0; i <= n; i++) f[0][i] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 0; j + i <= n; j++) {
            f[i][j] = 1ll * f[i - 1][0] * fminus(sum[i - 1], 1) % mod;
            for (int k = 1; k <= i; k++) Fplus(f[i][j], 1ll * fminus(sum[i + j], sum[i - 1]) * f[i - k][j] % mod * pw[k * (i - k)] % mod * f[k - 1][i - k] % mod);
        }
    memset(dp, 0, sizeof dp);
    dp[0][1] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++)
            if (j == 1 || a[j - 1] > i || a[j - 1] < j)Fplus(dp[i][j], 1ll * dp[j - 1][j] * f[i - j + 1][0] % mod * pw[(j - 1) * (i - j + 1)] % mod);
        if (a[i] == i) continue;
        Fplus(dp[i][i + 1], dp[i - 1][i]);
        for (int j = 1; j < i; j++)
            if (a[i] > i || a[i] < j) Fplus(dp[i][i + 1], dp[i - 1][j]);
        dp[i][i + 1] = 1ll * dp[i][i + 1] * pw[a[i]] % mod;
    }
    int ans = 0;
    for (int i = 1; i <= n + 1; i++) Fplus(ans, dp[n][i]);
    return ans;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    read(); int t = read();
    while (t--) printf("%d\n", work());
    return 0;
}