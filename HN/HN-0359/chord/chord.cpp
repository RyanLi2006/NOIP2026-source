#include <bits/stdc++.h>
#define int long long 
using namespace std;

template <typename T> void _p (T x) { cout << x << ", "; }
template <typename T, typename ...R> void _p (T x, R ...r) { _p (x); _p (r...); }
template <typename ...R> void _p (const char *name, R ...r) { 
    cout << name << ": "; _p (r...); cout << endl;
}
template <typename T> void _r (const char *name, int n, T *a) {
    cout << name << ": {";
    for (int i = 1 ; i <= n ; i ++) _p (a [i]);
    cout << "}\n";
}
#define debug(...) _p (#__VA_ARGS__, __VA_ARGS__);
#define debua(a,n) _r (#a, n, a);

using lll = __int128;
int c, a, b, ans, d, t;
inline int gcd (int x, int y) { return __gcd (x, y); }
inline int lcm (int x, int y) {
    lll val = x / gcd (x, y) * y;
    if (val >= 9e18) val = 9e18; 
    return val;
}
inline void mina (int &x, int y) { x = min (x, y); }
void test (int u) {
    t = (a + u - 1) / u;
    int x = t * u - a;
    mina (ans, lcm (a + x, b + x));
}
void Turn () {
    cin >> a >> b; ans = 1e18;
    if (a == b) return cout << a << endl, void ();
    if (b > a) swap (a, b);
    d = a - b;
    for (int u = 1 ; u * u <= d ; u ++) {
        if (d % u == 0) {
            test (u);
            test (d / u);
        }
    }
    cout << ans << endl;
}

int _; void Init () {
    // ios :: sync_with_stdio (0); cin. tie (0); cout. tie (0);
    _ = 1;
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    cin >> c >> _;
}

    signed main () { Init ();
    while (_ --> 0) 
    Turn (); return 0; }

// accepts : 08:57