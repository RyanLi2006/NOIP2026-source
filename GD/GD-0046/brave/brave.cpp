#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MAXN 500005
#define MAXK 19

int cid, t, n, q; int a[MAXN]; ll x[MAXN], ps[MAXN], mp[MAXK][MAXN], ms[MAXK][MAXN];

signed main(){
    freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    for (cin >> cid >> t; t; --t){
        cin >> n >> q; for (int i(1); i<=n; ++i) cin >> a[i]; for (int i(1); i<=n; ++i) cin >> x[i];
        a[n+1] = 0; for (int i(1); i<=n+1; ++i) ps[i] = ps[i-1]+a[i]; x[0] = -1e18; x[n+1] = 1e18;
        for (int i(1); i<=n; ++i) mp[0][i] = a[i]-ps[i-1], ms[0][i] = a[i]+ps[i];
        for (int j(1); j<MAXK; ++j){
            for (int i(1); i+(1<<j)-1<=n; ++i) mp[j][i] = max(mp[j-1][i], mp[j-1][i+(1<<(j-1))]);
            for (int i(1<<j); i<=n; ++i) ms[j][i] = max(ms[j-1][i], ms[j-1][i-(1<<(j-1))]);
        }
        for (ll v, y, lim; q; --q){
            cin >> v >> y >> lim; int l(lower_bound(x+1, x+n+1, y)-x-1), r(l+1);
            for (int op(1), yyx(0); lim; op^=1, yyx=1){
                // cerr << l << ' ' << r << ' ' << v << ' ' << op << ' ' << lim << ' ' << y << '\n';
                if (op){
                    if (r > n || (yyx && v < a[r]) || x[r]-y > lim) break; int p(r);
                    for (int i(MAXK-1); ~i; --i) if (p+(1<<i) <= n+1 && mp[i][p] <= v-ps[r-1]) p += 1<<i;
                    bool fl(0);
                    // cerr << p << '\n';
                    if (lim < x[p]-y){
                        int g(upper_bound(x, x+n+2, y+lim)-x-1); p = min(p, g+1); fl = 1;
                        // cerr << g << ' ' << y+lim << '\n';
                    }
                    // cerr << p << ' ' << ps[p-1]-ps[r-1] << ' ' << v << '\n';
                    lim -= x[p]-y; v += ps[p-1]-ps[r-1]; r = p; y = x[p]; if (fl) break;
                }else{
                    if (l < 1 || v < a[l] || y-x[l] > lim) break;
                    int p(l); for (int i(MAXK-1); ~i; --i) if (p >= (1<<i) && ms[i][p] <= ps[l]+v) p -= 1<<i; bool fl(0);
                    // cerr << p << ' ' << ms[1][2] << ' ' << ps[l+1]+v << '\n';
                    if (lim < y-x[p]){
                        int g(lower_bound(x, x+n+2, y-lim)-x); p = max(p, g-1); fl = 1;
                        // cerr << g << ' ' << y-lim << ' ' << p << '\n';
                    }
                    // cerr << v << '\n';
                    lim -= y-x[p]; v += ps[l]-ps[p]; l = p; y = x[p]; if (fl) break;
                }
            }
            // cerr << v << '\n';
            cout << v << ' ';
        }
        cout << '\n';
    }

    return 0;
}