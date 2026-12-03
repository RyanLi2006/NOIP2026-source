#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e17;

ll bnry_srch(vector<ll>& vec, ll val) {
    ll l = 0;
    ll r = vec.size() - 1;
    ll mid = (l + r) / 2;
    while (l < r) {
        if (vec[mid] < val) {
            l = mid + 1;
        } else {
            r = mid;
        }
        mid = (l + r) / 2;
    }
    return mid;
}

ll bnry_srch2(vector<ll>& vec, ll val) {
    ll l = 0;
    ll r = vec.size() - 1;
    ll mid = (l + r) / 2;
    while (l < r) {
        if (vec[mid] <= val) {
            l = mid + 1;
        } else {
            r = mid;
        }
        mid = (l + r) / 2;
    }
    return mid;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ll c, t;
    cin >> c >> t;
    while (t--)
    {
        ll n, q;
        cin >> n >> q;
        vector<ll> a(n + 2);
        vector<ll> x(n + 2);
        vector<ll> b(q);
        vector<ll> y(q);
        vector<ll> r(q);
        for (ll i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (ll i = 1; i <= n; i++) {
            cin >> x[i];
        }
        x[n + 1] = INF;
        x[0] = -INF;
        a[0] = a[n + 1] = 0;
        for (ll i = 0; i < q; i++) {
            cin >> b[i] >> y[i] >> r[i];
        }

        if (c >= 15 && c <= 17) {
            vector<ll> sum(n + 2);
            vector<ll> diff(n + 2);
            vector<ll> premax(n + 2);
            sum[0] = 0;
            premax[0] = -INF;
            premax[n + 1] = INF;
            for (int i = 1; i <= n; i++) {
                sum[i] = a[i] + sum[i - 1];
                diff[i] = a[i] - sum[i - 1];
                premax[i] = max(premax[i - 1], diff[i]);
            }
            for (ll i = 0; i < q; i++) {
                cout << sum[min(bnry_srch2(premax, b[i]) - 1, bnry_srch2(x, r[i] + y[i]) - 1)] + b[i] << ' ';
            }
            cout << '\n';
        }

        // else if (c >= 18 && c <= 19) {
        //     ll p = bnry_srch(x, b[0]);
        //     vector<ll> a1(n + 2);
        //     vector<ll> a2(n + 2);
        //     vector<ll> x1(n + 2);
        //     vector<ll> x2(n + 2);
        //     ll n1 = p;
        //     ll n2 = n + 2 - p;
        //     for (int i = 0; i < p; i++) {
        //         a1[i] = a[p - i - 1];
        //         x1[i] = -x[p - i - 1];
        //     }
        //     for (int i = p; i < n + 2; i++) {
        //         a2[i] = a[i - p];
        //         x2[i] = a[i - p];
        //     }
        //     vector<ll> sum1(n + 2);
        //     vector<ll> diff1(n + 2);
        //     vector<ll> premax1(n + 2);
        //     vector<ll> sum2(n + 2);
        //     vector<ll> diff2(n + 2);
        //     vector<ll> premax2(n + 2);
        //     sum1[0] = 0;
        //     premax1[0] = -INF;
        //     premax1[n1 + 1] = INF;
        //     sum2[0] = 0;
        //     premax2[0] = -INF;
        //     premax2[n2 + 1] = INF;
        //     for (int i = 0; i <= n1; i++) {
        //         sum1[i] = a[i] + sum1[i - 1];
        //         diff1[i] = a[i] - sum1[i - 1];
        //         premax1[i] = max(premax1[i - 1], diff1[i]);
        //     }
        //     for (int i = 0; i <= n2; i++) {
        //         sum2[i] = a[i] + sum2[i - 1];
        //         diff2[i] = a[i] - sum2[i - 1];
        //         premax2[i] = max(premax2[i - 1], diff2[i]);
        //     }
        //     bool turn = false;
        //     ll defeat = 0;
        //     for (ll i = 0; i < q; i++) {
        //         ll ob = b[i];
        //         while (defeat < 2 && r[i] >= 0) {
        //             if (turn) {
        //                 ll tmp = bnry_srch2(premax1, b[i]);
        //                 ll newb = sum1[min(tmp - 1, bnry_srch2(x1, r[i] - y[i]) - 1)] + ob;
        //                 if (b[i] < newb) {
        //                     b[i] = newb;
        //                     defeat = 0;
        //                 } else {
        //                     defeat++;
        //                 }
        //                 r[i] -= (x1[tmp] + y[i]) * 2;
        //             } else {
        //                 ll tmp = bnry_srch2(premax2, b[i]);
        //                 ll newb = sum2[min(tmp - 1, bnry_srch2(x2, r[i] + y[i]) - 1)] + ob;
        //                 if (b[i] < newb) {
        //                     b[i] = newb;
        //                     defeat = 0;
        //                 } else {
        //                     defeat++;
        //                 }
        //                 r[i] -= (x2[tmp] - y[i]) * 2;
        //                 cout << newb << '\n';
        //             }
        //             turn = !turn;
        //         }
        //         cout << b[i] << ' ';
        //     }
        //     cout << '\n';
        // }

        else {
            for (ll i = 0; i < q; i++) {
                ll p = bnry_srch(x, y[i]);
                ll left = p - 1;
                ll right = p;
                r[i] -= x[p] - y[i];
                bool turn = false;
                ll defeat = 0;
                // cout << r[i] << ' ' << x[p] << ' ' << b[i] << '\n';
                while (r[i] >= 0 && defeat < 2) {
                    if (a[p] <= b[i]) {
                        b[i] += a[p];
                    } else {
                        turn = !turn;
                        if (turn) {
                            r[i] -= x[p] - x[left];
                            p = left;
                        } else {
                            r[i] -= x[right] - x[p];
                            p = right;
                        }
                        defeat++;
                        continue;
                    }
                    if (turn) p--;
                    else p++;
                    if (p < left) {
                        left = p;
                        defeat = 0;
                    }
                    if (p > right) {
                        right = p;
                        defeat = 0;
                    }
                    if (turn) {
                        r[i] -= x[p + 1] - x[p];
                    } else {
                        r[i] -= x[p] - x[p - 1];
                    }
                }
                std::cout << b[i] << ' ';
            }
            std::cout << '\n';
        }
    }
}