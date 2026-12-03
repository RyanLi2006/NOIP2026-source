#include <bits/stdc++.h>
#define ll long long
using namespace std;
inline ll Read() {
    ll x = 0; int sig = 1; char c = getchar();
    while(!isdigit(c)) { if(c == '-') sig = -1; c = getchar(); }
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ '0'), c = getchar();
    return x * sig;
}
void Write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) Write(x / 10);
    putchar((x % 10) ^ 48);
}
const int N = 5005;
const ll Mod = 1e9 + 7;
int n, a[N];
ll p, f[N], g[N], h[3][N], pw[N * N], spw[N];
ll res[N];
inline void Add(ll &x, ll y) { x += y; if(x >= Mod) x -= Mod; }
inline bool Check(int l, int r) {
    bool suc = true;
    if(l > 1) suc &= !a[l - 1] || a[l - 1] >= r || a[l - 1] < l - 1;
    suc &= !a[r] || a[r] < l || a[r] > r;
    return suc;
}
void Solve() {
    int i, j; n = Read(), p = Read(), pw[0] = spw[0] = 1;
    for(i = 1; i <= n; i++) {
        a[i] = Read(), pw[i] = pw[i - 1] * p % Mod;
        spw[i] = spw[i - 1], Add(spw[i], pw[i]);
    }
    for(i = n + 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % Mod;
    for(i = 0; i <= n; i++) f[i] = g[i] = h[0][i] = h[1][i] = h[2][i] = 0;
    g[1] = f[1] = p, h[0][1] = p, h[1][1] = pw[2], h[2][1] = pw[3], g[0] = 1;
    for(i = 2; i <= n; i++) {
        for(j = 1; j < i; j++) {
            ll t = f[j] * g[i - 1 - j] % Mod * pw[(i - 1 - j) * j] % Mod;
            Add(f[i], (spw[i] - spw[i - j] + Mod) * t % Mod * pw[i - 1] % Mod);
            Add(f[i], (spw[j] - 1 + Mod) * t % Mod);
            t = f[j] * pw[j * (i - j)] % Mod;
            Add(g[i], g[i - j] * t % Mod);
            Add(h[0][i], h[0][i - j] * t % Mod);
            Add(h[1][i], (h[1][i - j] + h[0][i - j] * (spw[i] - spw[i - j] + Mod) % Mod) * t % Mod);
            Add(h[2][i], (h[2][i - j] + (h[1][i - j] + h[0][i - j] * (spw[i] - spw[i - j] + Mod) % Mod) * (spw[i] - spw[i - j] + Mod) % Mod) * t % Mod);
        }
        if(i > 2) Add(f[i], Mod - h[2][i - 2] * pw[i] % Mod);
        Add(g[i], f[i]);
        Add(h[0][i], f[i]);
        Add(h[1][i], f[i] * (spw[i] - 1) % Mod);
        Add(h[2][i], f[i] * (spw[i] - 1) % Mod * (spw[i] - 1) % Mod);
    }
    ll ans = 0; res[0] = 1;
    for(i = 1; i <= n; i++) {
        res[i] = 0;
        for(j = 1; j <= i; j++) if(Check(i - j + 1, i)) {
            Add(res[i], pw[(j - 1) * (i - j) + a[i]] * g[j - 1] % Mod * res[i - j] % Mod);
        }
        if(!a[i] || a[i] < i) Add(ans, res[i] * g[n - i] % Mod * pw[i * (n - i)] % Mod);
    }
    Add(ans, g[n]), Write(ans), putchar('\n');
}
int main() {
    freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
    int c = Read(), T = Read();
    while(T--) Solve();
}