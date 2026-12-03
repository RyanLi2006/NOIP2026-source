#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
constexpr ll N = 6e5 + 5;

int CASE;
/*
who am i
where am i
what will i do
how i exist
*/

// I have a perfect scanning line solution for this problem, but there's no time to write it.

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
    int n, q;
    ll a[N], x[N], s[N];
    void subtask_small_a() {
        for (int i = 1; i <= q; ++i) {
            ll b, y, r; cin >> b >> y >> r;
            const int bg = lower_bound(x + 1, x + n + 1, y) - x;
            if (bg > n) { cout << b << ' '; continue; }
            r -= x[bg] - y;
            ll lft = bg - 1, rgt = bg;
            int dir = 1;
            while (1) {
                if (b >= 30) {
                    if (dir == 1) {
                        const int rr = upper_bound(x + 1, x + n + 1, x[rgt] + r) - x - 1;
                        b += s[rr] - s[rgt - 1];
                    } else {
                        const int rl = lower_bound(x, x + n + 1, x[lft] - r) - x;
                        b += s[lft] - s[rl];
                    }
                    break;
                }
                if (b < a[lft] && b < a[rgt]) break;
                if (dir == 1) {
                    while (rgt <= n && a[rgt] <= b && r >= 0) b += a[rgt], r -= x[rgt + 1] - x[rgt], ++rgt;
                    if (rgt > n || r < 0) break;
                    if (a[rgt] > b) dir = -dir, r -= x[rgt] - x[lft];
                } else {
                    while (lft >= 1 && a[lft] <= b && r >= 0) b += a[lft], r -= x[lft] - x[lft - 1], --lft;
                    if (lft < 1 || r < 0) break;
                    if (a[lft] > b) dir = -dir, r -= x[rgt] - x[lft];
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    void subtask_begin() {
        static struct Q { ll b, r, i; } qs[N];
        for (int i = 1; i <= q; ++i) {
            ll b, y, r; cin >> b >> y >> r;
            r -= x[1] - y;
            qs[i] = {b, r, i};
        }
        sort(qs + 1, qs + q + 1, [&](const Q &a, const Q &b) { return a.b < b.b; });
        int rr = 0;
        for (int o = 1; o <= q; ++o) {
            auto &Q = qs[o];
            const ll r = Q.r;
            ll &b = Q.b;
            if (r < 0) { continue; }
            while (rr < n && a[rr + 1] <= b + s[rr]) ++rr;
            const int rgt = upper_bound(x + 1, x + n + 1, x[1] + r) - x - 1;
            b += s[min(rgt, rr)];
        }
        sort(qs + 1, qs + q + 1, [&](const Q &a, const Q &b) { return a.i < b.i; });
        for (int i = 1; i <= q; ++i) {
            cout << qs[i].b << ' ';
        }
        cout << '\n';
    }
    void main() {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        x[n + 1] = 0x3f3f3f3f3f3f3f3fll;
        x[0] = -0x3f3f3f3f3f3f3f3fll;
        if (10 <= CASE && CASE <= 12) return subtask_small_a();
        if (15 <= CASE && CASE <= 17) return subtask_begin();
        for (int i = 1; i <= q; ++i) {
            ll b, y, r; cin >> b >> y >> r;
            const int bg = lower_bound(x + 1, x + n + 1, y) - x;
            if (bg > n) { cout << b << ' '; continue; }
            r -= x[bg] - y;
            ll lft = bg - 1, rgt = bg;
            int dir = 1;
            // (l, r, d, b, r) b = b0 + s[l + 1, r - 1]
            while (1) {
                // debug(lft, rgt, dir, b, r);
                if (b < a[lft] && b < a[rgt]) break;
                if (dir == 1) {
                    while (rgt <= n && a[rgt] <= b && r >= 0) b += a[rgt], r -= x[rgt + 1] - x[rgt], ++rgt;
                    if (rgt > n || r < 0) break;
                    if (a[rgt] > b) dir = -dir, r -= x[rgt] - x[lft];
                } else {
                    while (lft >= 1 && a[lft] <= b && r >= 0) b += a[lft], r -= x[lft] - x[lft - 1], --lft;
                    if (lft < 1 || r < 0) break;
                    if (a[lft] > b) dir = -dir, r -= x[rgt] - x[lft];
                }
            }
            cout << b << ' ';
            // debug();
        }
        cout << '\n';
    }
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int T; cin >> CASE >> T; for (int i = 1; i <= T; ++i)
    Odette::main();
    return 0;
}
/*
my OI life has only 31 minutes.
my OI life has only 30 minutes.
my OI life has only 29 minutes.
my OI life has only 28 minutes.
my OI life has only 27 minutes.
my OI life has only 26 minutes.
my OI life has only 25 minutes.
my OI life has only 24 minutes.
my OI life has only 23 minutes.
my OI life has only 22 minutes.
my OI life has only 21 minutes.
my OI life has only 20 minutes.
my OI life has only 19 minutes.
my OI life has only 18 minutes.
my OI life has only 17 minutes.
my OI life has only 16 minutes.
my OI life has only 15 minutes.
my OI life has only 14 minutes.
my OI life has only 13 minutes.
my OI life has only 12 minutes.
my OI life has only 11 minutes.
my OI life has only 10 minutes.
my OI life has only 9 minutes.
my OI life has only 8 minutes.
my OI life has only 7 minutes.
my OI life has only 6 minutes.
my OI life has only 5 minutes.
my OI life has only 4 minutes.
my OI life has only 3 minutes.
my OI life has only 2 minutes.
my OI life has only 1 minute.
my OI life has only
*/