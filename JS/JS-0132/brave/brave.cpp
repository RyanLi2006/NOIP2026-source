#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[500005], x[500005], sum[500005], b, y, r;
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        cin >> b >> y >> r;
        set<int> st;
        for (int i = 1; i <= n; i++) {
            st.insert(i);
        }
        int o = 0, p = lower_bound(x + 1, x + n + 1, y) - x, pos;
        // cout << p << "pp\n";
        if (p <= n && b >= a[p]) {
            b += a[p];
            pos = p;
            r -= x[p] - y;
            // cout << x[p] - r << "...";
            if (r < 0) {
                b -= a[p];
                cout << b;
                if (q) {
                    cout << " ";
                }
                continue;
            }
            st.erase(p);
            o = 0;
        } else if (p <= n) {
            r -= x[p] - y;
            if (p != 1 && b >= a[p - 1]) {
                b += a[p - 1];
                pos = p - 1;
                st.erase(p - 1);
                r -= x[p] - x[p - 1];
                if (r < 0) {
                    b -= a[p - 1];
                    cout << b;
                    if (q) {
                        cout << " ";
                    }
                    continue;
                }
                o = 1;
            } else {
                cout << b;
                if (q) {
                    cout << " ";
                }
                continue;
            }
        } else {
            cout << b;
            if (q) {
                cout << " ";
            }
            continue;
        }
        // cout << "## " << pos << " " << b << "\n";
        int cur = 0;
        while (!st.empty()) {
            // cout << pos << " " << r << " " << o <<  "\n";
            if (!o) {
                auto v = st.upper_bound(pos);
                if (v == st.end()) {
                    break;
                }
                // cout << *v << " " << a[*v] << "\n";
                if (b >= a[*v]) {
                    b += a[*v];
                    r -= x[*v] - x[pos];
                    pos = *v;
                    cur = 0;
                    // cout << *v << " " << a[*v] << "\n";
                    if (r < 0) {
                        b -= a[*v];
                        break;
                    }
                    st.erase(v);
                } else {
                    r -= x[*v] - x[pos];
                    pos = *v;
                    if (cur) {
                        break;
                    }
                    cur++;
                    o ^= 1;
                }
            } else {
                auto v = st.lower_bound(pos);
                if (v == st.begin()) {
                    break;
                }
                v--;
                if (b >= a[*v]) {
                    b += a[*v];
                    r -= x[pos] - x[*v];
                    pos = *v;
                    cur = 0;
                    if (r < 0) {
                        b -= a[*v];
                        break;
                    }
                    st.erase(v);
                } else {
                    r -= x[pos] - x[*v];
                    pos = *v;
                    if (cur) {
                        break;
                    }
                    cur++;
                    o ^= 1;
                }
            }
        }
        cout << b;
        if (q) {
            cout << " ";
        }
        // cout << b << " ";
    }
    cout << "\n";
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cid, tt;
    cin >> cid >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
*/