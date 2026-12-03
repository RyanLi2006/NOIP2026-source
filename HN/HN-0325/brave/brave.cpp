#include <bits/stdc++.h>
#include <bits/extc++.h>
#define ref auto &
#define nocpy const auto &
#define rep(i, a, b) for (int i = (int) (a); i <= (int) (b); i++)
#define repl(i, a, b) for (int i = (int) (a); i < (int) (b); i++)
#define repe(i, c) for (nocpy i : c)
#define per(i, a, b) for (int i = (int) (a); i >= (int) (b); i--)
#define endl '\n'
#define chkmin(a, b) (a) = min((a), (b))
#define chkmax(a, b) (a) = max((a), (b))
#define lg2i __lg
#define fileio(s) do { \
    freopen(s ".in", "r", stdin); \
    freopen(s ".out", "w", stdout); \
    freopen(s ".err", "w", stderr); \
} while (0)

using namespace std;
using namespace __gnu_pbds;
using i64 = long long;

struct {
    mt19937 rng { 42 };
    i64 randint(i64 l, i64 r) { return uniform_int_distribution<i64>(l, r)(rng); }
} rnd;

constexpr int MAXN = 5e5 + 10, MAXQ = 6e5 + 10, MAXLOGN = 20;
int c, t;
int n, q;
i64 a[MAXN], x[MAXN];

i64 maxa, suma[MAXN];

i64 f[MAXN]; // the minimal atk requirement in the beginning to get here from left border.
i64 g[MAXN]; // the minimal atk requirement to get beginning to get here from right border.

struct SparseTable {
    i64 st[MAXLOGN][MAXN];
    void build(i64 *arr) {
        rep(i, 1, n) st[0][i] = arr[i];
        repl(k, 1, MAXLOGN) {
            int half = 1 << (k - 1);
            rep(i, 1, n - half) st[k][i] = max(st[k - 1][i], st[k - 1][i + half]);
        }
    }
    i64 query(int l, int r) {
        if (r < l) return LLONG_MIN;
        int len = r - l + 1, width = lg2i(len);
        return max(st[width][l], st[width][r - (1 << width) + 1]);
    }
} st_f, st_g;

inline i64 range_sum(i64 l, i64 r) { if (r < l) return 0; return suma[r] - suma[l - 1]; }
void input() {
    cin >> n >> q;
    maxa = LLONG_MIN;
    x[0] = LLONG_MIN;
    x[n + 1] = LLONG_MAX;
    rep(i, 1, n) cin >> a[i], chkmax(maxa, a[i]);
    rep(i, 1, n) cin >> x[i];
    partial_sum(a + 1, a + n + 1, suma + 1);
    rep(i, 1, n) f[i] = a[i] - range_sum(1, i - 1);
    per(i, n, 1) g[i] = a[i] - range_sum(i + 1, n);
    st_f.build(f), st_g.build(g);
}

inline i64 leftmost_walk(i64 idx, i64 delta) {
    int l = 1, r = idx, ret = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (abs(x[idx] - x[mid]) <= delta) ret = mid, r = mid - 1;
        else                               l = mid + 1;
    }
    return ret;
}

// returns **last succeed idx**.
inline i64 rightmost_kill(i64 idx /* the first mob */, i64 init_b) {
    // f has minused prefix sum, but init_b didn't
    // so do it now
    init_b -= range_sum(1, idx - 1);
    int l = idx, r = n, ret = idx - 1;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (st_f.query(idx, mid) <= init_b) ret = mid, l = mid + 1;
        else                                r = mid - 1;
    }
    return ret;
}

inline i64 rightmost_walk(i64 idx, i64 delta) {
    int l = idx, r = n, ret = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (abs(x[idx] - x[mid]) <= delta) ret = mid, l = mid + 1;
        else                               r = mid - 1;
    }
    return ret;
}

// returns **last succeed idx**.
inline i64 leftmost_kill(i64 idx /* the first mob */, i64 init_b) {
    // f has minused prefix sum, but init_b didn't
    // so do it now
    init_b -= range_sum(idx + 1, n);
    int l = 1, r = idx, ret = idx + 1;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (st_f.query(idx, mid) <= init_b) ret = mid, r = mid - 1;
        else                                l = mid + 1;
    }
    return ret;
}

const int L = 0, R = 1;

// maybe needs doubling but there's no much time for me

namespace Brute {

i64 query(i64 b /* atk */, i64 y /* pos */, i64 r /* time */) {
    i64 rp = upper_bound(x, x + n + 1 + 1, y) - x, lp = rp - 1;

    int fails = 0, facing = R;
    while (r > 0) {
        if (fails >= 2) break;

        i64 idx = facing == L ? lp : rp;
        if (idx < 1 || idx > n) break; // OOB
        i64 new_y = x[idx], delta = abs(new_y - y);

        // Walk
        if (delta > r) break;
        r -= delta, y = new_y;

        // Kill all if strong enough (for Prop B)
        if (b >= maxa) {
            b += facing == L ? range_sum(leftmost_walk(lp, r), lp) : range_sum(rp, rightmost_walk(rp, r));
            break;
        }

        // Fight
        if (b >= a[idx]) {
            b = b + a[idx];
            if (facing == L) lp--; else rp++;
            fails = 0;
        } else facing = !facing, fails++;

    }
    return b;
}

} // namespace Brute



namespace PropC {

i64 query(i64 b, i64 y, i64 r) {
    i64 first = abs(y - x[1]);
    if (r < first) return b;
    r -= first;
    i64 walk_idx = rightmost_walk(1, r);
    i64 kill_idx = rightmost_kill(1, b);
    i64 final_idx = min(walk_idx, kill_idx);
    b += range_sum(1, final_idx);
    return b;
}

} // namespace PropC


i64 answer_query(i64 b, i64 y, i64 r) {
    // Props:
    //   A. r_j <= 1000 / O(n^2)                                  => finished, +36
    //   B. a_i <= 30   (only turns <= 30 times, complexity 30q)  => finished
    //   C. y_i <= y_1  (begins at left)                          => finished
    //   D. same y_i    (begins at the same position)

    // O(nq) solution is eazy, we can maintain two pointers to the left/right border
    // When we fails twice continuously, then return (walks between two mobs forever)
    // That's a E[pts] = 36 solution
    if (y < x[1]) return PropC::query(b, y, r);
    return Brute::query(b, y, r);
}

void work() {
    input();
    while (q--) {
        i64 b, y, r; cin >> b >> y >> r;
        cout << answer_query(b, y, r) << " ";
    }
    cout << endl;
}

int main() {
    fileio("brave");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) work();
    return 0;
}

// I'm killed by T2...
// E[pts] = 60 + eps