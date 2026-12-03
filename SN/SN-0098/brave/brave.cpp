#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace Qaaxaap {
void work() {
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q, am = -1;
        cin >> n >> q;
        vector<int> a(n + 1), x(n + 1);
        set<pair<int, int>> da, db;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            am = max(a[i], am);
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
            da.insert({x[i], a[i]});
        }
        vector<int> b(q), y(q), r(q);
        int rm = -1;
        for (int i = 0; i < q; i++) {
            cin >> b[i] >> y[i] >> r[i];
            rm = max(rm, r[i]);
        }
        if (1) {
            db = da;
            for(int i = 0; i < q; i++) {
                da = db;
                int bi = b[i];
                int yi = y[i];
                int ri = r[i];
                bool right = 1;
                while (1) {
                    if (right) {
                        auto nxt = da.upper_bound({yi, LLONG_MIN});
                        if (nxt == da.end()) {
                            break;
                        }
                        if (nxt->first - yi<= ri) {
                            if (nxt->second <= bi) {
                                bi += nxt->second;
                                ri -= (nxt->first - yi);
                                yi = nxt->first;
                                da.erase(nxt);
                            }
                            else {
                                ri -= (nxt->first - yi + 1);
                                yi = nxt->first - 1;
                                right = false;                              
                            }
                        }
                        else {
                            break;
                        }
                    }
                    else {
                        auto nxt = da.upper_bound({yi, LLONG_MIN});
                        if (nxt == da.begin()) {
                            break;
                        }
                        nxt--;
                        if (yi - nxt->first <= ri) {
                            if (nxt->second <= bi) {
                                bi += nxt->second;
                                ri -= (yi - nxt->first);
                                yi = nxt->first;
                                da.erase(nxt);
                            }
                            else {
                                ri -= (yi - nxt->first + 1);
                                yi = nxt->first + 1;
                                right = true;                              
                            }
                        }
                        else {
                            break;
                        }
                    }
                    //cerr << i << endl; 
                    if (ri <= 0) {
                        break;
                    }
                }
                cout << bi << ' ';
            }
            cout << endl;
        }
    }
}
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    return Qaaxaap::work(), 0;
}