#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; cin >> c >> t;
    for (; t--;) {
        int n, q; cin >> n >> q;
        vector<int> val(n + 1), pos(n + 2);
        pos[n + 1] = 1e18;
        pos[0] = -1e18;
        for (int i = 1; i <= n; i++) {
            cin >> val[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> pos[i];
        }
        unordered_set<int> ust;
        for (int dam, x, r; q--;) {
            cin >> dam >> x >> r;
            int di = 1;
            vector<int> v = val, p = pos;
            for (; ; ) {
                if (di == 1) {
                    int i = upper_bound(p.begin() + 1, p.end(), x) - p.begin();
                    r -= p[i] - x;
                    if (r < 0) break;
                    x = p[i];
                    if (v[i] <= dam) {
                        dam += v[i];
                        p.erase(p.begin() + i);
                        v.erase(v.begin() + i);
                    }
                    else {
                        if (ust.count(p[i])) break;
                        ust.insert(p[i]);
                        di = 0;
                    }
                }
                else {
                    int i = lower_bound(p.begin() + 1, p.end(), x) - 1 - p.begin();
                    r -= x - p[i];
                    if (r < 0) break;
                    x = p[i];
                    if (v[i] <= dam) {
                        dam += v[i];
                        p.erase(p.begin() + i);
                        v.erase(v.begin() + i);
                    }
                    else {
                        if (ust.count(p[i])) break;
                        ust.insert(p[i]);
                        di = 1;
                    }
                }
                //cout << dam << ' ' << x << ' ' << r << ' ' << di << endl;
            }
            cout << dam << ' ';
        }
        cout << endl;
    }
    return 0;
}
