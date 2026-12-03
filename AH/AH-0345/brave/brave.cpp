#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t;
ll n, q, a[500005], x[500005], s[500005];
ll b, y, rs;
ll nd[500005];
void solve1() {//moni O(2nq) 36pts
    int l = lower_bound(x+1, x+n+1, y)-x-1;
    int r = upper_bound(x+1, x+n+1, y)-x;
    bool f = 1;
    while (l || r <= n) {
        if (a[l] > b && a[r] > b) break;
        int to = f?r:l; if (to > n || !to) break;
        if (abs(x[to] - y) > rs) break;
        rs -= abs(x[to] - y);
        y = x[to];
        if (a[to] > b) {
            f = !f;
        } else {
            if (f) ++r;
            else --l;
            b+=a[to];
        }
    }
    cout << b << ' ';
}
void solve2() {//C 12
    int r1 = upper_bound(x+1, x+n+1, y+rs)-x-1;
    int r2 = upper_bound(nd+1, nd+n+1, b)-nd-1;
    cout << b+s[min(r1,r2)] << ' ';
}
void solve3() {//D

}
void solve4() {//B 12
    int l = lower_bound(x+1, x+n+1, y)-x-1;
    int r = upper_bound(x+1, x+n+1, y)-x;
    bool f = 1;
    while (b < 30) {
        if (a[l] > b && a[r] > b) break;
        int to = f?r:l; if (to > n || !to) break;
        if (abs(x[to] - y) > rs) break;
        rs -= abs(x[to] - y);
        y = x[to];
        if (a[to] > b) {
            f = !f;
        } else {
            if (f) ++r;
            else --l;
            b+=a[to];
        }
    }
    if (b >= 30) {
        int ls = lower_bound(x+1, x+n+1, y-rs)-x;
        int rr = upper_bound(x+1, x+n+1, y+rs)-x-1;
        if (f) {
            b += max(0ll, s[rr] - s[r-1]);
        } else b += max(0ll, s[l] - s[ls-1]);
    }
    cout << b << ' ';
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) cin >> a[i], s[i] = s[i-1] + a[i];
    for (int i = 1; i <= n; ++ i) cin >> x[i];
    for (int i = 1; i <= n; ++ i) {
        nd[i] = nd[i-1] + max(0ll, a[i] - s[i-1] - nd[i-1]);
    }
    while (q --) {
        cin >> b >> y >> rs;
        if (c <= 9) solve1();
        else if (c <= 12) solve4();
        else solve2();
    }
    cout << '\n';
}
int main() {
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t --) solve();
    return 0;
}
