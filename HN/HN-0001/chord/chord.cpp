#include <bits/stdc++.h>
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
using namespace std;
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
template<typename T1, typename T2> inline bool ckmax(T1 &x, T2 y) {return x < y && (x = y, true);}
template<typename T1, typename T2> inline bool ckmin(T1 &x, T2 y) {return y < x && (x = y, true);}
int T, a, b;
inline int gcd(int x, int y) {return y ? gcd(y, x % y) : x;}
inline ll calc(int a, int b, int t) {return a = (a + t - 1) / t * t, b = (b + t - 1) / t * t, 1ll * a * b / t;}
inline void solve()
{
    cin >> a >> b;
    if (a > b) swap(a, b);
    if (a == b) return cout << a << '\n', void();
    int d = b - a; ll res = 1ll * a * b / gcd(a, b);
    for (int i = 1; i * i <= d; ++ i)
        if (!(d % i)) ckmin(res, calc(a, b, i)), ckmin(res, calc(a, b, d / i));
    cout << res << '\n';
}
signed main()
{
    file(chord);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    for (cin >> T >> T; T --; solve());
    return 0;
}