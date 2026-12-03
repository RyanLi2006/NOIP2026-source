#include <bits/stdc++.h>

using namespace std;
using ll = long long;

constexpr int N = 5e5 + 5, t10N = 5e4 + 5;

int c, n, q, a[N]; ll x[N], sum[N];

void solve() {
    cin >> n >> q; int mx = 0;
    for (int i = 1; i <= n; ++i) 
        cin >> a[i], mx = max(mx, a[i]), sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    while (q--) {
        int b, y; ll t; cin >> b >> y >> t;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        // if (b >= mx) {
        //     int far = min<ll>(n, lower_bound(x + 1, x + 1 + n, y + t) - x - 1);
        //     cout << (ll)b + sum[far] - sum[p - 1] << ' ';
        //     continue;
        // }
        int R = p, L = p - 1; ll cur = b; bool flag = false;
        if (x[p] - y > t) {
            cout << b << ' ';
            continue;
        }
        t -= x[p] - y;
        for ( ; R <= n; ++R) {
            if (cur >= a[R] && (R == p ? t >= 0 : t >= x[R] - x[R - 1])) {
                cur += a[R], t -= (R == p ? 0 : x[R] - x[R - 1]);
            // cout << "eat " << R << ' ' << cur << ' ' << t << '\n';
            }
            else {
                if (!L) break;
                if (R == p ? t < x[p] - y : t < x[R] - x[R - 1]) break;
                //cout << "Pre " << t << ' ' << R << ' ' << p << '\n';
                t -= (R == p ? x[p] - x[L] : (ll)x[R] - x[R - 1] + x[R] - x[L]);
                //cout << "used " << (R == p ? x[p] - x[L] : (ll)x[R] - x[R - 1] + x[R] - x[L]) << ' ' << t << '\n';
                if (t < 0 || cur < a[L]) break;
                cur += a[L], --L; 
                if (!t || !L) break;
                //cout << "eat " << L << ' ' << cur << ' ' << t << '\n';
                for (; L >= 1; --L) {
                // cout << L << ' ' << a[L] << ' ' << t << ' ' << x[L + 1] - x[L] << ' ';
                    if (cur >= a[L] && t >= x[L + 1] - x[L]) {
                        cur += a[L], t -= x[L + 1] - x[L];
                    // cout << "eat " << L << ' ' << cur << '\n';
                    } else break;
                }
                // cout << '\n';
                if (!L || cur >= a[L] && t < x[L + 1] - x[L]) break;
                if (t < (ll)x[L + 1] - x[L] + x[R] - x[L]) break;
                t -= (ll)x[L + 1] - x[L] + x[R] - x[L];
                if (cur < a[R]) break;
                cur += a[R];
            }
        }
        // cout << R << ' ' << L << ' ';
        cout << cur << ' ';  // cout << '\n';           
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0);

    int T; cin >> c >> T;
    while (T--) solve();
}

// 9:10
/*
#define ls (p << 1)
#define rs (p << 1 | 1)
struct node {
    int l, r; ll mx, tag;
} tr[N << 2];
void pushup(int p) {
    tr[p].mx = max(tr[ls].mx, tr[rs].mx);
}
void pushdown(int p) {
    ll &k = tr[p].tag;
    if (!k) return ;
    tr[ls].tag += k, tr[rs].tag += k;
    tr[ls].mx += k, tr[rs].mx += k;
    k = 0;
}
void build(int p, int l, int r) {
    tr[p] = {l, r, 0, 0};
    if (l == r) {
        return tr[p].mx = a[l], void();
    }
    build(ls, l, r);
    build(rs, l, r);
    pushup(p);
}
void modify(int p, int l, int r, ll v) {
    if (tr[p].l >= l && tr[p].r <= r) {
        tr[p].mx += v, tr[p].tag += v;
        return ;
    }
    pushdown(p);
    int mid = tr[p].l + tr[p].r >> 1;
    if (l <= mid) modify(ls, l, r, v);
    if (r > mid) modify(rs, l, r, v);
    pushup(p);
}
ll query(int p, int l, int r) {
    if (tr[p].l >= l && tr[p].r <= r) {
        return tr[p].mx;
    }
    pushdown(p);
    int mid = tr[p].l + tr[p].r >> 1; ll res = 0;
    if (l <= mid) res = query(ls, l, r);
    if (r > mid) res = max(res, query(rs, l, r));
    return res;
}

constexpr int lgN = 20;

int r[N][lgN], l[N][lgN]; ll sum[N];
void solve() {
    cin >> n >> q;
    int lgn = __lg(n);
    for (int i = 1; i <= n; ++i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    build(1, 1, n);
    for (int i = 1; i <= n; ++i) {
        r[i][0] = l[i][0] = a[i];
        for (int j = 1; j <= lgn && i + (1 << lgn) - 1 <= n; ++j) {
            r[i][j] = query(1, i, i + (1 << lgn) - 1);
        }
        modify(1, i, n, -a[i]);
    }
    build(1, 1, n);
    for (int i = n; i >= 1; --i) {
        for (int j = 1; j <= lgn && i - (1 << lgn) + 1 >= 1; ++j) {
            l[i][j] = query(1, i - (1 << lgn) + 1, i);
        }
        modify(1, 1, i, -a[i]);
    }
    while (q--) {
        int b, y; ll t, us; cin >> b >> y >> t;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        if (p == n + 1) {
            cout << b << '\n';
            continue;
        }
        if (x[p] - y > t) {
            cout << b << '\n';
            continue;
        }
        t -= (x[p] - y);
        if (b < a[p]) {
            t -= (x[p] - y);
            if (p == 1 || t < y - x[p - 1])
                return cout << b, void();
            t -= y - x[p - 1];
            int p1 = p;
            for (int j = lgn; j >= 0; --j) {
                if (p1 - (1 << lgn) + 1 < 1) continue;
                if (l[p1][j] <= b && x[p1] - x[p1 - (1 << lgn) + 1] <= t) {
                    p1 = p1 - (1 << lgn) + 1;
                    t -= x[p1] - x[p1 - (1 << lgn) + 1];
                }
            }
        }
        int p1 = p, R = 0;
        for (int j = lgn; j >= 0; --j) {
            if (p1 + (1 << lgn) - 1 > n) continue;
            if (r[p1][j] <= b && x[p1 + (1 << lgn) - 1] - x[p1] <= t) {
                p1 = p1 + (1 << lgn) - 1;
                t -= x[p1 + (1 << lgn) - 1] - x[p1];
                us += x[p1 + (1 << lgn) - 1] - x[p1];
            }
        }
        R = p1;
        if (r[R][1] <= b && x[p1 + 1] - x[p1] > t || p == 1) {
            cout << (ll)b + sum[R] - sum[p - 1] << '\n';
            return ;
        } else {
            t -= 2 * (x[p1 + 1] - x[p1]);
            if (t < us + x[p] - x[p - 1]) 
                return cout << (ll)b + sum[R] - sum[p - 1] << '\n', void();
            t -= (us + x[p] - x[p - 1]);
            int p2 = p - 1;

        }
    }
    
}

11:30 + 36
*/