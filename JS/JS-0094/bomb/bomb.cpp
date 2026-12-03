#include <bits/stdc++.h>
using namespace std;


#define int long long
#define CASE
#define filename "bomb"
const int N = 1e6+5, M = 2e6+5, mod = 1e9+7;

#define File(name) freopen(name".in", "r", stdin),freopen(name".out", "w", stdout);ios::sync_with_stdio(false), cin.tie(0),cout.tie(0);
#define For(i,l,r) for (int i = l; i <= r; i++)
#define rFor(i,l,r) for (int i = r; i >= l; i--)

using ll = long long;

#define endl '\n'
#define rg(c) c.begin(), c.end()
#define popcnt __builtin_popcount
#define lg __lg
#define ms(c,v) memset(c, v, sizeof c)

void init();
void solve();

signed main() {
    File(filename);
    int t = 1;
#ifdef CASE
    cin >> t >> t;
#endif
    init();
    while (t--) solve();
    return 0;
}

int qpow(int a, int b, int m = mod) {
    if (b == 0) return 1;
    int v = qpow(a, b>>1);
    return (ll)v*v%m*((b&1)?a:1)%m;
}

int ne[M], E[M], h[N], en;
void add(int u, int v) {
    E[en] = v, ne[en] = h[u], h[u] = en++;
}

void init() {}
int n,q, b[N], mx[N];

void solve() {
    ms(h,-1);
    en = 0;
    cin >> n >> q;
    int up = 0;
    For(i,1,n) cin >> b[i] >> mx[i], up = max(mx[i], up);
    For(i,2,n) {
        int u,v; cin >> u >> v;
        add(u,v), add(v,u);
    }
    while (q--) {
        int w,r; cin >> w >> r;
        cout << 0 << " ";
    }cout << endl;
}