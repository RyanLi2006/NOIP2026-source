#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
using ll = long long;

constexpr int MAXN = 5e5 + 10;

int n, q;
ll a[MAXN], x[MAXN], cf[MAXN], qz[MAXN];
struct SegmentTree {
    ll mn, mx, sum;
    SegmentTree() {mn = 1e18, mx = -1e18, sum = 0;}
} tree[MAXN << 2];

inline void bl() {
    cin >> n >> q;
    for (register int i = 1; i <= n; ++i) cin >> a[i];
    for (register int i = 1; i <= n; ++i) cin >> x[i];

    while (q--) {
        int y, L, R;
        ll b, r;
        cin >> b >> y >> r;
        bool dire = true;
        if (x[n] < y) {
            cout << b << ' ';
            continue;
        }
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        if (x[p] - y > r) {
            cout << b << ' ';
            continue;
        }
        L = p, R = p - 1;
        bool is = false;
        r -= x[p] - y;
        if (b >= a[p]) b += a[p], R = p, is = false;
        else dire = false, is = true;

        while (true) {
            if (dire) {
                if (p == n || x[p + 1] - x[p] > r) {
                    cout << b << ' ';
                    break;
                }
                r -= x[p + 1] - x[p];
                if (L <= p + 1 && p + 1 <= R) {
                    ++p;
                    continue;
                }
                if (b >= a[p + 1]) b += a[p + 1], R = p + 1, is = false;
                else {
                    if (is) {
                        cout << b << ' ';
                        break;
                    }
                    is = true, dire = false;
                }
                ++p;
            } else {
                if (p == 1 || x[p] - x[p - 1] > r) {
                    cout << b << ' ';
                    break;
                }
                r -= x[p] - x[p - 1];
                if (L <= p - 1 && p - 1 <= R) {
                    --p;
                    continue;
                }
                if (b >= a[p - 1]) b += a[p - 1], L = p - 1, is = false;
                else {
                    if (is) {
                        cout << b << ' ';
                        break;
                    }
                    is = true, dire = true;
                }
                --p;
            }
        }
    }

    cout << '\n';
}

#define ls u << 1
#define rs u << 1 | 1
#define mid (l + r >> 1)

inline void push_up(int u) {
    tree[u].mn = min(tree[ls].mn, tree[rs].mn), tree[u].mx = max(tree[ls].mx, tree[rs].mx), tree[u].sum = tree[ls].sum + tree[rs].sum;
}

inline void build(int u, int l, int r) {
    if (l == r) {
        tree[u].mn = tree[u].mx = cf[l], tree[u].sum = a[l];
        return ;
    }
    build(ls, l, mid), build(rs, mid + 1, r), push_up(u);
}

inline int query(int u, int l, int r, int L, int R, ll x) {
    if (R < l || r < L) return R + 1;
    if (tree[u].mn > x) return max(l, L);
    if (tree[u].mx <= x) return R + 1;
    int res1 = query(ls, l, mid, L, R, x);
    if (res1 != R + 1) return res1;
    return query(rs, mid + 1, r, L, R, x);
}

inline ll query2(int u, int l, int r, int L, int R) {
    if (L <= l && r <= R) return tree[u].sum;
    ll res = 0;
    if (L <= mid) res += query2(ls, l, mid, L, R);
    if (R > mid) res += query2(rs, mid + 1, r, L, R);
    return res;
}

inline void C() {
    cin >> n >> q;
    for (register int i = 1; i <= n; ++i) cin >> a[i], qz[i] = qz[i - 1] + a[i], cf[i] = a[i] - qz[i - 1];
    for (register int i = 1; i <= n; ++i) cin >> x[i];
    build(1, 1, n);

    while (q--) {
        ll b, y, r;
        cin >> b >> y >> r;
        int pos = upper_bound(x + 1, x + 1 + n, y + r) - x;
        --pos;
        if (pos == 0) {
            cout << b << ' ';
            continue;
        }
        int tmp = query(1, 1, n, 1, pos, b);
        --tmp;
        if (tmp == 0) {
            cout << b << ' ';
            continue;
        }
        cout << query2(1, 1, n, 1, min(tmp, pos)) + b << ' ';
    }

    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    if (1 <= c && c <= 9) while (T--) bl();
    else if (15 <= c && c <= 17) while (T--) C();
    return 0;
}