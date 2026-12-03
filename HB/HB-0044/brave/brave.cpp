#include <bits/stdc++.h>
#define ll long long

using namespace std;

#define MAXN 500010

ll cid, t, n, q, a[MAXN], pos[MAXN], B, Y, R, d[MAXN];
bool del[MAXN];

namespace Seg1 {
    ll mx[MAXN << 2] = {}, add[MAXN << 2];

    #define L(p) (p << 1)
    #define R(p) (p << 1 | 1)
    #define mid ((l + r) >> 1)

    void push_up(ll p) {
        mx[p] = max(mx[L(p)], mx[R(p)]);
    }

    void change(ll p, ll v) {
        add[p] += v;
        mx[p] += v;
    }

    void push_down(ll p) {
        if (add[p] == 0) return;
        change(L(p), add[p]);
        change(R(p), add[p]);
        add[p] = 0;
    }

    void build(ll p, ll l, ll r) {
        add[p] = 0;
        if (l == r) {
            mx[p] = d[l];
            return;
        }
        build(L(p), l, mid), build(R(p), mid + 1, r);
        push_up(p);
    }

    void modify(ll p, ll l, ll r, ll ql, ll qr, ll v) {
        if (ql <= l && r <= qr) {
            change(p, v);
            return;
        }
        push_down(p);
        if (ql <= mid) modify(L(p), l, mid, ql, qr, v);
        if (qr > mid) modify(R(p), mid + 1, r, ql, qr, v);
        push_up(p);
    }


    ll queryL(ll p, ll l, ll r, ll ql, ll qr, ll v) {
        if (mx[p] <= v) return -1;
        if (ql > r || qr < l) return -1;
        push_down(p);
        if (l == r) return l;
        ll ans = queryL(L(p), l, mid, ql, qr, v);
        if (ans != -1) return ans;
        return queryL(R(p), mid + 1, r, ql, qr, v);
    }

    ll queryR(ll p, ll l, ll r, ll ql, ll qr, ll v) {
        if (mx[p] <= v) return -1;
        if (ql > r || qr < l) return -1;
        push_down(p);
        if (l == r) return l;
        ll ans = queryR(R(p), mid + 1, r, ql, qr, v);
        if (ans != -1) return ans;
        return queryR(L(p), l, mid, ql, qr, v);
    }
}

ll sum[MAXN];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> cid >> t;

    while (t--) {
        cin >> n >> q;
        for (ll i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
        for (ll i = 1; i <= n; i++) cin >> pos[i];
        while (q--) {
            cin >> B >> Y >> R;
            for (ll i = 1; i <= n; i++) del[i] = false;
            if (cid >= 15 && cid <= 17) {
                ll st = upper_bound(pos + 1, pos + n + 1, Y) - pos;
                for (ll i = st; i <= n; i++) d[i] = a[i] - sum[i - 1] + sum[st - 1];
                for (ll i = 1; i < st; i++) d[i] = a[i] - sum[st - 1] + sum[i];
                Seg1::build(1, 1, n);
                ll en = Y + R;
                ll epos = upper_bound(pos + 1, pos + n + 1, en) - pos - 1;
                ll ep = Seg1::queryL(1, 1, n, 1, epos, B);
                if (ep == -1) B += sum[epos];
                else B += sum[ep - 1];
                cout << B << ' ';
                continue;
            }
            bool rev = false, lft = true, rgt = false;
            while (true) {
                if (!rev) {
                    rgt = false;
                    ll nw = upper_bound(pos + 1, pos + n + 1, Y) - pos;
                    for (ll i = nw; i <= n; i++) {
                        R -= pos[i] - Y;
                        Y = pos[i];
                        if (del[i]) continue;
                        if (R < 0) break;
                        if (a[i] > B) {
                            rev = true;
                            break;
                        }
                        B += a[i];
                        del[i] = true;
                        rgt = true;
                    }
                    if (!rev) break;
                    if (!lft && !rgt) break;
                    if (R < 0) break;
                } else {
                    lft = false;
                    ll nw = lower_bound(pos + 1, pos + n + 1, Y) - pos - 1;
                    for (ll i = nw; i >= 1; i--) {
                        R -= Y - pos[i];
                        Y = pos[i];
                        if (del[i]) continue;
                        if (R < 0) break;
                        if (a[i] > B) {
                            rev = false;
                            break;
                        }
                        B += a[i];
                        del[i] = true;
                        lft = true;
                    }
                    if (rev) break;
                    if (!lft && !rgt) break;
                    if (R < 0) break;
                }
            }
            cout << B << ' ';
        }
        cout << '\n';
    }

    return 0;
}