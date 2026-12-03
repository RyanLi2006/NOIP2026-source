#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int N = 5e2 + 3;
const int mod = 1e9 + 7;

void add (int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}

int fpow (int a, int n) {
    int res = 1;
    for (; n; n >>= 1, a = 1ll * a * a % mod) if (n & 1) res = 1ll * res * a % mod;
    return res;
}

int a[N], c[N], b[N], f[N];

int n, p, ans;

int gf (int x) {
    return x == f[x] ? x : f[x] = gf(f[x]);
}

void dfs (int _) {
    if (_ == n + 1) {
        for (int i = 1; i <= n; i++) f[i] = i;
        for (int i = 1; i <= n; i++) b[i] = 0;
        for (int i = 1; i <= n; i++) if (c[i] == i) b[i] = -1;
        int cnt = 0;
        for (int i = 1; i <= n; i++) cnt += !b[i];
        for (int i = 2; i <= n; i++) if (b[i] == -1 && b[i - 1] == -1) f[gf(i)] = gf(i - 1);
        while (cnt) {
            bool fl = 0;
            for (int i = 1; i <= n; i++) if (!b[i]) {
                if (c[i] > i) {
                    if (gf(c[i]) == gf(i + 1) && b[i + 1] == -1) {
                        b[i] = -1;
                        --cnt;
                        f[gf(i)] = gf(i + 1);
                        fl = 1;
                        break;
                    }
                }
                else {
                    if (gf(c[i]) == gf(i - 1) && b[i - 1] == -1) {
                        b[i] = -1;
                        --cnt;
                        f[gf(i)] = gf(i - 1);
                        fl = 1;
                        break;
                    }
                }
            }
            if (!fl) break;
        }
        bool fl = 1;
        for (int i = 1; i <= n; i++) if (!b[i]) fl &= a[i] == c[i];
        if (fl) {
            int sum = 0;
            for (int i = 1; i <= n; i++) sum += c[i];
            add(ans, fpow(p, sum));
        }
        return;
    }
    for (int j = 0; j <= n; j++) {
        c[_] = j;
        dfs(_ + 1);
    }
}

void solve () {
    scanf ("%d%d", &n, &p);
    for (int i = 1; i <= n; i++) scanf ("%d", &a[i]);
    ans = 0;
    dfs(1);
    printf("%d\n", ans);
}

int main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int tc;
    scanf ("%d%d", &tc, &tc);
    for (; tc--; ) solve();
}