#include <bits/stdc++.h>
using namespace std;


#define int long long
#define CASE
#define filename "chord"
const int N = 1e6+5, M = 2e6+5, mod = 1e9+7;

#define File(name) freopen(name".in", "r", stdin),freopen(name".out", "w", stdout);ios::sync_with_stdio(false), cin.tie(0),cout.tie(0);
#define For(i,l,r) for (int i = l; i <= r; i++)
#define rFor(i,l,r) for (int i = r; i >= l; i--)

using ll = long long;

#define endl '\n'
#define rg(c) c.begin(), c.end()
#define popcnt __builtin_popcount
#define lg __lg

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

int lowbit(int u) {
    return u & (-u);
}

void init() {}

int fact[N];

void solve() {
    int a,b; cin >> a >> b;
    if (a == b) {
        cout << a << endl;
        return;
    }
    int c = abs(a-b);
    int tot = 0;
    {
        int i = 1; 
        for (; i*i < c; i++) {
            if (c % i == 0) fact[++tot] = i, fact[++tot] = c/i;
        }
        if (i *i == c) fact[++tot] = i;
    }
    int ans = 5e18;
    For(i, 1, tot) {
        int f = fact[i];
        int x = (a+f-1)/f*f-a;
        ans = min(ans, (a+x) / f * (b+x));
    }
    cout << ans << endl;
}

// or jyx?