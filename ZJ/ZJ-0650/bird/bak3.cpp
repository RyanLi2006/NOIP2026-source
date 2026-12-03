#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int _, T, n, p, a[N], pw[N], s[N], f[N][N], g[N][N];
inline void add(int &x, int y) {
    x += y;
    if(x >= mod) x -= mod;
}
inline int pls(int x, int y) {
    x += y;
    if(x >= mod) x -= mod;
    return x;
}
inline int ksm(int x, int y) {
    int res = 1;
    while(y) {
        if(y & 1) res = 1ll * res * x % mod;
        x = 1ll * x * x % mod, y >>= 1;
    }
    return res;
}
inline void Solve(vector<int> a) {
    for(int i = n; i >= 0; i--) {
        g[i][i] = 1;
        for(int j = i; j <= n + 1; j++) {
            if(i < j && j <= n) {
                g[i][j] = (g[i][j] + 1ll * g[i][j - 1] * (s[j - 1] - s[i] + mod)) % mod;
                for(int k = j; k <= n + 1; k++) {
                    g[i][k] = (g[i][k] + 1ll * g[i][j - 1] * f[j][k]) % mod;
                    if(k <= n) f[i][k] = (f[i][k] + 1ll * g[i][j - 1] * f[j][k] % mod * (s[k - 1] - s[j - 1] + mod)) % mod;
                }
            }
            if(j > n) {
                add(g[i][j], g[i][j - 1]);
            }
            if(j <= n) {
                f[i][j] = (f[i][j] + 1ll * g[i][j] * pw[j]) % mod;
            }
            else {
                if(a[i - 1] == 0) add(f[i][j], g[i][j]);
            }
            // cerr << i << ' ' << j << ' ' << f[i][j] << ' ' << g[i][j] << '\n';
        }
    }
    printf("%d\n", f[0][n + 1]);
}
inline void brute(vector<int> a) {
    queue<vector<int> > qu;
    map<vector<int>, int> mp;
    mp[a] = 1, qu.emplace(a);
    int ans = 0;
    while(!qu.empty()) {
        a = qu.front(), qu.pop();
        int mul = 1;
        for(int x : a) mul = 1ll * mul * pw[x] % mod;
        // for(int x : a) cerr << x << ' ';cerr << '\n';
        add(ans, mul);
        for(int x = 0; x < n; x++) {
            vector<int> b = a;
            for(int l = x; l >= 0; l--) {
                b[l] = x + 1;
                vector<int> c = b;
                for(int r = x; r < n; r++) {
                    c[r] = x + 1;
                    if(mp.count(c) == 0) mp[c] = 1, qu.emplace(c);
                }
            }
        }
    }
    printf("%d\n", ans);
}
inline void solve() {
    scanf("%d%d", &n, &p);
    // cerr << n << ' ' << p << '\n';
    pw[0] = 1; for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
    for(int i = 1; i <= n; i++) s[i] = pls(s[i - 1], pw[i]);
    vector<int> a(n);
    for(int &x : a) scanf("%d", &x);
    if(n <= 6) brute(a);
    else Solve(a);
}
inline void clr() {
    for(int i = 0; i <= n + 1; i++) {
        for(int j = 0; j <= n + 1; j++) {
            f[i][j] = g[i][j] = 0;
        }
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &_, &T);
    // cerr << _ << ' ' << T << '\n';
    while(T--) {
        solve(), clr();
    }
    return 0;
}