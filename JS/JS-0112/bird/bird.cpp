#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
constexpr ll N = 5000 + 5;
constexpr ll mod = 1e9 + 7;

// I have a perfect DP solution for this problem, but there's no time to write it.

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
    int n, p, a[N];
    ll qpow(ll a, ll b, ll r = 1) {
        for (a %= mod, r %= mod; b; b >>= 1, (a *= a) %= mod) if (b & 1) (r *= a) %= mod;
        return r;
    }
    void subtask_zero() {
        // range a[i] to [l, r] and                                                                      
        cout << n << '\n';
    }
    void main() {
        cin >> n >> p;
        bool zero = true;
        for (int i = 1; i <= n; ++i) cin >> a[i], zero &= a[i] == 0;
        ll ans = 0;
        if (n <= 6) {
            using st = array<int, 8>;
            st bg{};
            fill(bg.begin(), bg.end(), 0);
            for (int i = 1; i <= n; ++i) bg[i] = a[i];
            set<st> car{bg};
            queue<st> q;
            q.emplace(bg);
            while (!q.empty()) {
                const st u = q.front(); q.pop();
                for (int x = 1; x <= n; ++x) {
                    for (int l = 1; l <= x; ++l) {
                        for (int r = x; r <= n; ++r) {
                            st v = u;
                            for (int i = l; i <= r; ++i) v[i] = x;
                            if (car.end() == car.find(v)) {
                                car.emplace(v);
                                q.emplace(v);
                            }
                        }
                    }
                }
            }
            for (auto s : car) {
                // seq(i, 1, n, s[i]);
                int sm = 0;
                for (int i = 1; i <= n; ++i) sm += s[i];
                (ans += qpow(p, sm)) %= mod;
                // debug(qpow(p, sm));
            }
            cout << ans << '\n';
            // debug();
        }
        if (zero) subtask_zero();
        cout << n << '\n';
    }
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int T; cin >> T >> T; for (int i = 1; i <= T; ++i)
    Odette::main();
    return 0;
}