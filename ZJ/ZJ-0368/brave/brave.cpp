#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int c, t;

// ll gn() {
//     ll res = 0;
//     bool neg = false;
//     char c = getchar();
//     if (c == '-') {
//         neg = true;
//         c = getchar();
//     }
//     while (c != ' ' && c != '\n') {
//         res = res*10 + c - '0';
//         c = getchar();
//     }
//     return res;
// }

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);

    auto start_t = chrono::steady_clock::now();

    cin >> c >> t;

    while (t --) {
        ll n, q; cin >> n >> q;
        vector<ll> a(n), x(n);
        for (ll &e: a) cin >> e;
        for (ll &e: x) cin >> e;

        if (15 <= c && c <= 17) {    // C
            while (q --) {
                ll b, y, r; cin >> b >> y >> r;
                ll failure_cnt = 0;
                bool direction = true;    // 1: +, 0: -
                auto xit = x.begin();
                ll L = xit-x.begin()-1, R = xit-x.begin();    // L, R: the bound that is not defeated
                r -= *xit - y;
                while (r >= 0) {
                    ll i = xit-x.begin();
                    if (b >= a[i]) {
                        failure_cnt = 0;
                        if (direction) {
                            b += a[i];
                            R ++;
                        } else if (!direction) {
                            b += a[i];
                            L --;
                        }
                    } else /* if (b < a[i]) */ {
                        // direction = !direction;
                        // failure_cnt ++;
                        // if (failure_cnt >= 2) break;
                        break;
                    }

                    if (direction && R < n) {
                        r -= x[R] - *xit;
                        xit = x.begin() + R;
                    } else if (!direction && L >= 0) {
                        r -= *xit - x[L];
                        xit = x.begin() + L;
                    } else break;
                }
                cout << b << " \n"[q==0];
            }
        } else if (c <= 9) {
            while (q --) {
                ll b, y, r; cin >> b >> y >> r;
                ll failure_cnt = 0;
                bool direction = true;    // 1: +, 0: -
                auto xit = lower_bound(x.begin(), x.end(), y);
                if (xit == x.end()) {
                    cout << b << " \n"[q==0];
                } else {
                    ll L = xit-x.begin()-1, R = xit-x.begin();    // L, R: the bound that is not defeated
                    r -= *xit - y;
                    while (r >= 0) {
                        ll i = xit-x.begin();
                        if (b >= a[i]) {
                            failure_cnt = 0;
                            if (direction) {
                                b += a[i];
                                R ++;
                            } else if (!direction) {
                                b += a[i];
                                L --;
                            }
                        } else /* if (b < a[i]) */ {
                            direction = !direction;
                            failure_cnt ++;
                            if (failure_cnt >= 2) break;
                        }

                        if (direction && R < n) {
                            r -= x[R] - *xit;
                            xit = x.begin() + R;
                        } else if (!direction && L >= 0) {
                            r -= *xit - x[L];
                            xit = x.begin() + L;
                        } else break;
                    }
                    cout << b << " \n"[q==0];
                }
            }
        }
    }

    auto end_t = chrono::steady_clock::now();
    cerr << "Duration: " << (chrono::duration<double>(end_t-start_t).count()) << '\n';

    return 0;
}