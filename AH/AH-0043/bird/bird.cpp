#include <bits/stdc++.h>
constexpr int N = 5005, MOD = (int)1e9 + 7;
struct Mint {
    Mint& operator+=(const Mint o) { if ((val += o.val) >= MOD) val -= MOD; return *this; }
    Mint& operator-=(const Mint o) { if ((val -= o.val) < 0) val += MOD; return *this; }
    Mint& operator*=(const Mint o) { val = 1ull * val * o.val % MOD; return *this; }
    friend Mint operator+(Mint x, const Mint y) { return x += y; }
    friend Mint operator-(Mint x, const Mint y) { return x -= y; }
    friend Mint operator*(Mint x, const Mint y) { return x *= y; }
    Mint(int v=0) : val(v) {}
private: int val;
};
int a[N], v[N];
Mint pw[N], prepw[N];
inline Mint sumpw(int l, int r) { return prepw[r] - prepw[l-1]; }
int n;
bool vis[1000005];
inline bool chk(int l, int r) {
    if (l > r) return true;
    for (int i = l; i <= r; i++)
        if (v[i] < l || v[i] > r) return false;
    for (int i = l; i < r; i++)
        for (int j = i+1; j <= r; j++)
            if (v[i] >= j && v[j] <= i) return false;
    return true;
}
Mint ans;
inline void work() {
    int last = 0, hsh = 0;
    Mint sum = 1;
    for (int i = 1; i <= n; i++) {
        if (!v[i]) {
            if (!chk(last+1, i-1)) return;
            last = i;
            hsh = hsh * (n+1) + a[i];
            sum *= pw[a[i]];
        }
        else {
            hsh = hsh * (n+1) + v[i];
            sum *= pw[v[i]];
        }
    }
    if (!chk(last+1, n)) return;
    if (vis[hsh]) return;
    vis[hsh] = true;
    ans += sum;
}
void dfs(int p) {
    if (p == n+1) return work();
    for (int i = 0; i <= n; i++)
        v[p] = i, dfs(p+1);
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int Cid, T;
    scanf("%d%d", &Cid, &T);
    while (T--) {
        int p;
        scanf("%d%d", &n, &p);
        for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
        pw[0] = 1; prepw[0] = 1;
        for (int i = 1; i <= n; i++) prepw[i] = prepw[i-1] + (pw[i] = pw[i-1] * p);
        memset(vis, 0, sizeof vis);
        ans = 0;
        dfs(1);
        printf("%d\n", ans);
    }
}