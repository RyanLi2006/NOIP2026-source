#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
constexpr ll N = -1;

namespace Odette {
    inline namespace Vodyanitsa {
#ifdef Odette_Vodyanitsa
        inline void debug() { cerr << '\n'; }
        template<class T, class... R> void debug(T x, R... r) { cerr << x << '\t'; debug(r...); }
#define seq(i, s, e, a) ([&]{ for (int i = (s); i <= (e); ++i) cerr << (a) << '\t'; cerr << '\n'; })()
#define dbg(x) x
#else
        template<class... R> void debug(R... r) {}
#define seq(i, s, e, a) ([&]{})()
#define dbg(x)
#endif
    }
    ll a, b;
    ll gcd(ll a, ll b) { return !b ? a : gcd(b, a % b); }
    ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }
    void main() {
        cin >> a >> b;
        if (b < a) swap(a, b);
        if (a == b) { cout << b << '\n'; return; }
        vector<int> od;
        const ll dt = b - a;
        // debug(a, b);
        for (ll i = 1; i * i <= dt; ++i) {
            if (dt % i == 0) od.emplace_back(i);
            if (dt % i == 0 && dt != i * i) od.emplace_back(dt / i);
        }
        sort(od.begin(), od.end());
        ll ans = 0x7fffffff'ffffffffll;
        for (const int d : od) {
            const ll x = (a + d - 1) / d * d - a;
            const ll na = a + x;
            const ll nb = na + dt;
            ans = min(ans, lcm(na, nb));
            // debug(x, na, nb, lcm(na, nb));
        }
        cout << ans << '\n';
        // debug();
    }
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int T; cin >> T >> T; for (int i = 1; i <= T; ++i)
    Odette::main();
    return 0;
}