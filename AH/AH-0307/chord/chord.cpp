#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define ins insert
#define _pair array<int, 2>
#define For(i, l, r) for (auto i = (l); i <= (r); ++i)
#define Rep(i, r, l) for (auto i = (r); i >= (l); --i)
int Log(ll x) { return __builtin_clzll(x) ^ 63; }
// template<typename T> cmin(T& x, T y) { x = min(x, y); }
// template<typename T> cmax(T& x, T y) { x = max(x, y); }
void solve() {
    ll a, b; cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n'; return;
    }
    ll k = a - b;
    auto get = [&](ll p) -> ll {
        ll x = ((b - 1) / p + 1) * p - b;
        return (a + x) / __gcd(a + x, b + x) * (b + x);
    };
    ll ans = 9e18;
    for (int i = 1; i * i <= k; ++i) {
        if (k % i == 0) {
            ans = min(ans, get(i));
            ans = min(ans, get(k / i));
        }
    }
    cout << ans << '\n';
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c; cin >> c;
    int t; cin >> t;
    for (; t--; solve());
    return 0;
}