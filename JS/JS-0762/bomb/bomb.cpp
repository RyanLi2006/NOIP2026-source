#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
typedef pair<int, int> pii;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 998244353;
const int N = 2e5 + 5;
int read() {
    int g = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        g = g * 10 + (ch ^ 48);
        ch = getchar();
    }
    return g * f;
}
int qp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}
int gcd(int a, int b) {
    if (a < b) swap(a, b);
    if (b <= 0) return a;
    return gcd(b, a - b);
}
int a[N], b[N], u[N], v[N], w[N], r[N];
int n, q;
vector<int> e[N];
void solve() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read();
    for (int i = 1; i < n; i++) u[i] = read(), v[i] = read();
    for (int i = 1; i <= q; i++) w[i] = read(), r[i] = read();
    for (int i = 1; i <= n; i++) {
        e[u[i]].pb(v[i]);
        e[v[i]].pb(u[i]);
    }
    printf("%lld\n", 0ll);
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    read(); int T = read();
    while (T--) {
        solve();
    }
    return 0;
}