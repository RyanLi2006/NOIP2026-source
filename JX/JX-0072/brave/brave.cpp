#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pf push_front
#define pii pair<int, int>
#define pdd pair<double, double>
#define mod 998244353
#define inf 1e18
#define fi first
#define se second
#define ULL unsigned long long
using namespace std;
const int N = 5e5 + 10;
int n, q, c;
int a[N], x[N];
inline void solve1() {
    /*if (flag) {
        for (int i = 1; i <= n; i++) cout << a[i] << " ";
        cout << '\n';
        for (int i = 1; i <= n; i++) cout << x[i] << " ";
        cout << '\n';
        for (int i = 1; i <= q; i++) {
            int b, y, r; cin >> b >> y >> r;
            cout << b << " " << y << " " << r << '\n';
        }
        exit(0);
    }*/
    set<pii> st;
    while (q--) {
        st.clear();
        for (int i = 1; i <= n; i++) st.insert({x[i], a[i]});
        int b, y, r; cin >> b >> y >> r;
        int p = y, f = 1, t = 0;
        while (t <= r) {
            //if (t == 7) cout << f << '\n';
            if (f == 1) {
                auto it = st.lower_bound({p + 1, 0});
                if (it == st.end() || (*it).fi - p + t > r) break;
                else {
                    //cout << (*it).fi << " " << (*it).se << ' ';
                    t += (*it).fi - p, p = (*it).fi;
                    if (b >= (*it).se) b += (*it).se, st.erase(it);
                    else f = -1;
                }
            } else {
                auto it = st.lower_bound({p, 0});
                if (it == st.begin()) break;
                --it;
                if (p - (*it).fi + t > r) break;
                else {
                    //cout << (*it).fi << " " << (*it).se << ' ';
                    t += p - (*it).fi, p = (*it).fi;
                    if (b >= (*it).se) b += (*it).se, st.erase(it);
                    else f = 1;
                }
            }
            if (st.empty()) break;
        }
        cout << b << " ";
    }
    cout << '\n';
}
inline void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    solve1();
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> c >> T;
    while (T--) solve();
    /*for (int i = 1; i <= T; i++) {
        if (T == 72) flag = 1;
        solve();
    }*/
    return 0;
}
