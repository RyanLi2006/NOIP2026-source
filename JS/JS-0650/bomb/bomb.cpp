#include <bits/stdc++.h>
#define Abs(x) max((x), -(x))
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int n, q;
ll a[N], s[N], f[N], x[N], t[4 * N], l[4 * N];
#define ls (p << 1)
#define rs (p << 1 | 1)
void push_up1(int p) {
    t[p] = max(t[ls], t[rs]);
}
void build1(int p, int pl, int pr) {
    if (pl == pr) {
        t[p] = a[pl] - s[pl - 1];
        return ;
    }
    int mid = pl + pr >> 1;
    build1(ls, pl, mid);
    build1(rs, mid + 1, pr);
    push_up1(p);
}
int query1(int p, int pl, int pr, int ql, int qr, ll k) {
    if (ql > qr) return -1;
    if (pl == pr) return pl;
    int mid = pl + pr >> 1;
    if (t[ls] > k && ql <= mid) return query1(ls, pl, mid, ql, qr, k);
    else if (t[rs] > k && qr > mid) return query1(rs, mid + 1, pr, ql, qr, k);
    else return -1;
}
void push_up2(int p) {
    l[p] = max(l[ls], l[rs]);
}
void build2(int p, int pl, int pr) {
    if (pl == pr) {
        l[p] = a[pl] - f[pl + 1];
        return ;
    }
    int mid = pl + pr >> 1;
    build2(ls, pl, mid);
    build2(rs, mid + 1, pr);
    push_up2(p);
}
int query2(int p, int pl, int pr, int ql, int qr, ll k) {
    if (ql > qr) return -1;
    if (pl == pr) return pl;
    int mid = pl + pr >> 1;
    if (l[rs] > k && qr > mid) return query2(rs, mid + 1, pr, ql, qr, k);
    else if (l[ls] > k && ql <= mid) return query2(ls, pl, mid, ql, qr, k);
    else return -1;
}
void solve(int c) {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
    for (int i = n; i >= 1; --i) f[i] = f[i + 1] + a[i];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    while (q--) {
        ll b, y, r; cin >> b >> y >> r;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        int le = p + 1, ri = p - 1, cnt = 0, d = 1; // 0 : left , 1 : right
        while (r >= 0 && cnt < 2) {
            if (d == 0) {
                int qr = le - 1;
                r -= Abs(y - x[qr]); y = qr;
                int ql = lower_bound(x + 1, x + 1 + n, x[y] - r) - x;
                int tar = query2(1, 1, n, ql, qr, f[qr + 1] + b);
                if (tar == -1) {
                    if (a[qr] > b) {
                        cnt++;
                        d = 1;
                        if (ri + 1 == qr) ri++;
                        continue;
                    } else {
                        b += x[qr] - x[ql - 1];
                        break;
                    }
                }
                r -= Abs(y - x[tar]);
                y = x[tar];
                le = min(tar, le), ri = max(tar, ri);
                d = 1;
            } else {
                int ql = ri + 1;
                r -= Abs(y - x[ql]); y = ql;
                int qr = upper_bound(x + 1, x + 1 + n, x[y] + r) - x - 1;
                int tar = query1(1, 1, n, ql, qr, f[qr + 1] + b);
                if (tar == -1) {
                    if (a[ql] > b) {
                        cnt++;
                        d = 0;
                        if (le - 1 == ql) le--;
                        continue;
                    } else {
                        b += f[ql] - f[qr + 1];
                        break;
                    }
                }
                r -= Abs(y - x[tar]);
                y = x[tar];
                le = min(tar, le), ri = max(tar, ri);
                d = 0;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
int main() {
    //freopen("brave.in", "r", stdin);
    //freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--) solve(c);
    return 0;
}
// 9:48 36
// O(t * q * n)
