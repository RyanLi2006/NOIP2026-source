#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll c, T, n, q, a[500009], x[500009];

namespace Brute {
    ll ps[500009], ss[500009];
    ll pre[500009], suf[500009];
    ll tr1[2000009], tr2[2000009];
    #define ls (u<<1)
    #define rs (u<<1|1)
    #define mid ((l+r)>>1)
    void pushup1(ll u) {tr1[u] = max(tr1[ls], tr1[rs]);}
    void build1(ll u = 1, ll l = 1, ll r = n) {
        if(l == r) {
            tr1[u] = pre[l];
            return;
        }
        build1(ls, l, mid);
        build1(rs, mid+1, r);
        pushup1(u);
    }
    ll rsq1(ll ql, ll qr, ll u = 1, ll l = 1, ll r = n) {
        if(ql <= l && r <= qr) return tr1[u];
        if(qr <= mid) return rsq1(ql, qr, ls, l, mid);
        if(ql > mid) return rsq1(ql, qr, rs, mid+1, r);
        return max(rsq1(ql, qr, ls, l, mid), rsq1(ql, qr, rs, mid+1, r));
    }
    ll query1(ll ql, ll qv, ll u = 1, ll l = 1, ll r = n) {
        // last index where max[ql, i]<=qv
        ll qrl = ql, qrr = n, ans = ql-1;
        while(qrl <= qrr) {
            ll qmid = (qrl+qrr)>>1;
            if(rsq1(ql, qmid) <= qv) qrl = qmid+1, ans = qmid;
            else qrr = qmid-1;
        }
        return ans;
    }
    void pushup2(ll u) {tr2[u] = max(tr2[ls], tr2[rs]);}
    void build2(ll u = 1, ll l = 1, ll r = n) {
        if(l == r) {
            tr2[u] = suf[l];
            return;
        }
        build2(ls, l, mid);
        build2(rs, mid+1, r);
        pushup2(u);
    }
    ll rsq2(ll ql, ll qr, ll u = 1, ll l = 1, ll r = n) {
        if(ql <= l && r <= qr) return tr2[u];
        if(qr <= mid) return rsq2(ql, qr, ls, l, mid);
        if(ql > mid) return rsq2(ql, qr, rs, mid+1, r);
        return max(rsq2(ql, qr, ls, l, mid), rsq2(ql, qr, rs, mid+1, r));
    }
    ll query2(ll qr, ll qv, ll u = 1, ll l = 1, ll r = n) {
        // first index where max[i, qr]<=qv
        ll qll = 1, qlr = qr, ans = qr+1;
        while(qll <= qlr) {
            ll qmid = (qll+qlr)>>1;
            if(rsq2(qmid, qr) <= qv) qlr = qmid-1, ans = qmid;
            else qll = qmid+1;
        }
        return ans;
    }
    #undef ls
    #undef rs
    #undef mid
    ll query(ll b, ll y, ll r) {
        ll dir = 1;
        ll res = b;
        ll lb = 0, rb = 0;
        while(true) {
            // move to next target
            ll nxt = 0;
            if(lb == 0) {
                nxt = upper_bound(x+1, x+n+1, y)-x;
                if(nxt == n+1) return res;
            }
            else if(dir) {
                nxt = rb+1;
                if(nxt == n+1) return res;
            }
            else {
                nxt = lb-1;
                if(nxt == 0) return res;
            }
            ll dis = abs(x[nxt]-y);
            if(r < dis) return res;
            r -= dis;
            y = x[nxt];
            // query beatable targets
            ll bound = 0; // the hero moves to bound and fails
            if(dir) bound = query1(nxt, res-ps[nxt-1])+1;
            else bound = query2(nxt, res-ss[nxt+1])-1;
            // if going backwards and can beat nobody, gg
            if(!dir && bound == nxt) return res;
            // query number of targets reachable in time
            ll tbound = 0; // first node the hero cannot move to
            if(dir) tbound = upper_bound(x+1, x+n+1, y+r)-x;
            else tbound = lower_bound(x+1, x+n+1, y-r)-x-1;
            // compare both numbers and execute
            if(dir) {
                if(bound > tbound) return res+ps[tbound-1]-ps[nxt-1];
                else {
                    res += ps[bound-1]-ps[nxt-1];
                    r -= x[bound]-y;
                    y = x[bound];
                    if(!lb) lb = nxt;
                    rb = bound-1;
                    if(bound == n+1) return res;
                }
            }
            else {
                if(bound < tbound) return res+ss[tbound+1]-ss[nxt+1];
                else {
                    res += ss[bound+1]-ss[nxt+1];
                    r -= y-x[bound];
                    y = x[bound];
                    lb = bound+1;
                    if(!rb) rb = nxt;
                    if(bound == 0) return res;
                }
            }
            // turn around
            dir ^= 1;
        }
    }
    void solve() {
        for(ll i = 1; i <= n; i++) ps[i] = ps[i-1]+a[i];
        ss[n+1] = 0;
        for(ll i = n; i; i--) ss[i] = ss[i+1]+a[i];
        suf[n+1] = 0;
        for(ll i = 1; i <= n; i++) pre[i] = a[i]-ps[i-1], suf[i] = a[i]-ss[i+1];
        build1(); build2();
        while(q--) {
            ll b, y, r;
            cin >> b >> y >> r;
            cout << query(b, y, r) << ' ';
        }
        cout << '\n';
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(false);
    cin >> c >> T;
    while(T--) {
        cin >> n >> q;
        for(ll i = 1; i <= n; i++) cin >> a[i];
        for(ll i = 1; i <= n; i++) cin >> x[i];
        if(c <= 12 || (c >= 15 && c <= 17)) Brute::solve();
        else Brute::solve();
    }
    return 0;
}