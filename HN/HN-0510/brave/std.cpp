#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
using ll = long long;

constexpr int MAXN = 5e5 + 10;

int n, q;
ll a[MAXN], x[MAXN], sum[MAXN], suf[MAXN], tl[MAXN], tr[MAXN];

struct SegmentTree {
    struct node {
        ll mn, mx, sub;
        node() {mn = 1e18, mx = -1e18, sub = 0;}
    } tree[MAXN << 2];
    
    ll ttt[MAXN];

    #define ls u << 1
    #define rs u << 1 | 1
    #define mid (l + r >> 1)

    inline void push_up(int u) {
        tree[u].mn = min(tree[ls].mn, tree[rs].mn), tree[u].mx = max(tree[ls].mx, tree[rs].mx);
    }

    inline void push_down(int u) {
        if (!tree[u].sub) return ;
        ll val = tree[u].sub;
        tree[u].sub = 0, tree[ls].mn -= val, tree[rs].mn -= val, tree[ls].mx -= val, tree[rs].mx -= val, tree[ls].sub += val, tree[rs].sub += val;
    }

    inline void build(int u, int l, int r) {
        if (l == r) {
            tree[u].mn = tree[u].mx = ttt[l];
            return ;
        }
        build(ls, l, mid), build(rs, mid + 1, r), push_up(u);
    }

    inline void update(int u, int l, int r, int L, int R, ll val) {
        if (L <= l && r <= R) {
            tree[u].mn -= val, tree[u].mx -= val, tree[u].sub += val;
            return ;
        }
        push_down(u);
        if (L <= mid) update(ls, l, mid, L, R, val);
        if (R > mid) update(rs, mid + 1, r, L, R, val);
        push_up(u);
    }

    inline int query1(int u, int l, int r, int L, int R, ll lim) {
        if (r < L || R < l) return R + 1;
        if (tree[u].mn > lim) return max(l, L);
        if (tree[u].mx <= lim) return R + 1;
        int res = query1(ls, l, mid, L, R, lim);
        if (res != R + 1) return res;
        return query1(rs, mid + 1, r, L, R, lim);
    }

    inline int query2(int u, int l, int r, int L, int R, ll lim) {
        if (r < L || R < l) return 0;
        if (tree[u].mn > lim) return min(r, R);
        if (tree[u].mx <= lim) return 0;
        int res = query2(rs, mid + 1, r, L, R, lim);
        if (res) return res;
        return query2(ls, l, mid, L, R, lim);
    }

    inline void rebuild() {build(1, 1, n);}
    inline void reupdate(int l, int r, ll val) {if (l <= r) update(1, 1, n, l, r, val);}
    inline int requery1(int l, ll lim) {return query1(1, 1, n, l, n, lim);}
    inline int requery2(int r, ll lim) {return query2(1, 1, n, 1, r, lim);}
} lll, rrr, llll, rrrr;

inline void solve() {
    cin >> n >> q, suf[n + 1] = 0;
    for (register int i = 1; i <= n; ++i) cin >> a[i];
    for (register int i = 1; i <= n; ++i) cin >> x[i];
    for (register int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i], tr[i] = a[i] - sum[i - 1], rrr.ttt[i] = tr[i];
    for (register int i = n; i; --i) suf[i] = suf[i + 1] + a[i], tl[i] = a[i] - suf[i + 1], lll.ttt[i] = tl[i];
    lll.rebuild(), rrr.rebuild();

    while (q--) {
        llll = lll, rrrr = rrr;
        ll b, y, r;
        cin >> b >> y >> r;
        bool dire = true, is = false;
        int pos = lower_bound(x + 1, x + 1 + n, y) - x;
        int L = pos, R = pos - 1;
        if (pos > n || x[pos] - y > r) {
            cout << b << ' ';
            continue;
        }
        rrrr.reupdate(pos, n, -sum[pos - 1]), llll.reupdate(1, pos - 1, -suf[pos]), r -= x[pos] - y;
        if (a[pos] <= b) b += a[pos], R = pos, rrrr.reupdate(pos, n, -a[pos]);
        else dire = false, is = true;

        while (true) {
            if (dire) {
                int pp = upper_bound(x + pos, x + 1 + n, x[pos] + r) - x - 1;
                if (pp <= R) {
                    cout << b << ' ';
                    break;
                }
                r -= x[R + 1] - x[pos], pos = R + 1;
                int p = rrrr.requery1(pos, b);
                --p;

                if (p < pos) {
                    if (is) {
                        cout << b << ' ';
                        break;
                    }
                    is = true, dire = false;
                    continue;
                }

                p = min(p, pp), b += sum[p] - sum[R], r -= x[p] - x[pos], rrrr.reupdate(R + 1, n, -sum[p]), R = pos = p, is = false;
            } else {
                int pp = lower_bound(x + 1, x + pos + 1, x[pos] - r) - x;
                if (pp >= L || !pp) {
                    cout << b << ' ';
                    break;
                }
                r -= x[pos] - x[L - 1], pos = L - 1;
                int p = llll.requery2(pos, b);
                ++p;

                if (p > pos) {
                    if (is) {
                        cout << b << ' ';
                        break;
                    }
                    is = true, dire = true;
                    continue;
                }

                p = max(p, pp), b += sum[L - 1] - sum[p - 1], r -= x[pos] - x[p], llll.reupdate(1, L - 1, -sum[p]), L = pos = p, is = false;
            }
        }
    }

    cout << '\n';
}

int main() {
    freopen("brave4.in", "r", stdin);
    freopen("brave4.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}