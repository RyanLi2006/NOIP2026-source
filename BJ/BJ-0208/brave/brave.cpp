#include<bits/stdc++.h>
using namespace std;

using ll = long long;
const int mxN = 6e5+10;
int n, q;
int x[mxN], a[mxN];
int b[mxN], y[mxN];
ll r[mxN];

struct Solver {
    virtual void solve(){}
};

using pii = pair<int, int>;
struct BF : Solver {
    set<pii> fall;
    void sol(int j) {
        int cx = y[j], hed = 1;
        ll t = 0, cb = b[j];
        set<pii> fcur = fall;
        bool tag = false;
        while (1) {
            auto it = fcur.lower_bound({cx + 1, -1});
            if (hed) {
                if (it == fcur.end()) break;
            } else {
                it = fcur.lower_bound({cx, -1});
                if (it == fcur.begin()) break;
                --it;
            }
            int nx = it->first, na = it->second;
            t += abs(nx - cx);
            if (t > r[j]) break;
            cx = nx;
            if (cb >= na) {
                cb += na;
                fcur.erase(it);
                tag = false;
            } else {
                if (tag) break;
                hed ^= 1;
                tag = true;
            }
        }
        cout << cb << ' ';
    }

    void solve() {
        fall.clear();
        for (int i = 1; i <= n; ++i)
            fall.insert({x[i], a[i]});
        for (int j = 1; j <= q; ++j)
            sol(j);
        cout << '\n';
    }
};

struct B {

};

struct C : Solver{
    ll psum[mxN], dif[mxN], con[mxN];
    void sol(int j) {
        int cx = y[j], cb = b[j];
        ll ct = r[j];
        int mxp = upper_bound(con + 1, con + 1 + n, cb) - con - 1;
        if (x[mxp] - cx > ct) mxp = min(mxp, (int)(upper_bound(x + 1, x + 1 + n, ct + cx) - x - 1));
        cout << psum[mxp] + cb << ' ';
    }

    #define clr(ar) memset(ar, 0, sizeof(ar))
    void solve() {
        clr(psum);
        clr(dif);
        clr(con);
        for (int i = 1; i <= n; ++i)
            psum[i] = psum[i - 1] + a[i], dif[i] = max(a[i] - psum[i - 1], 0ll);
        for (int i = 1, cd = 0; i <= n; ++i)
            cd = max(dif[i], (ll)cd), con[i] = cd;
        for (int j = 1; j <= q; ++j)
            sol(j);
        cout << endl;
    }
};

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    //cout << unitbuf;
    Solver *sv = 0;
    if (15 <= c && c <= 17) sv = new C();
    else sv = new BF();
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        for (int i = 1; i <= n; ++i)
            cin >> x[i];
        for (int j = 1; j <= q; ++j)
            cin >> b[j] >> y[j] >> r[j];
        sv->solve();
    }
}
