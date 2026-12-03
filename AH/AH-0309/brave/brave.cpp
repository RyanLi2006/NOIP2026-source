#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
int n, q;
int a[500005];
int x[500005];
inline int get_r(int pos) {
//    cout << pos << " in\n";
    return upper_bound(x + 1, x + n + 1, pos) - x;
}
inline int get_l(int pos) {
    return lower_bound(x + 1, x + n + 1, pos) - x - 1;
}
namespace Subtask1 {
    void work() {
        while (q--) {
            ll  b, y, r;
            cin >> b >> y >> r;
            int li = n + 5, ri = -1, di = 1, now = y;
            bool failed = 0;
            while (1) {
                int nxt_id = 0;
                if (li == n + 5 && ri == -1) {
                    if (di == 1) {
                        nxt_id = get_r(y);
                    } else {
                        nxt_id = get_l(y);
                    }
                } else {
                    if (di == 1) {
                        nxt_id = ri + 1;
                    } else {
                        nxt_id = li - 1;
                    }
                }
//                cout << nxt_id << "::\n";
                if (nxt_id < 1 || nxt_id > n) break;
                int ti = x[nxt_id] - now;
                if (ti < 0) ti = -ti;
                if (ti > r) break;

                r -= ti;
                now = x[nxt_id];
//                cout << now << " " << di << " " << nxt_id << " " << r << " " << li << " " << ri << " " << b << "\n";
                if (a[nxt_id] > b) {
                    di = 1 - di;
                    if (failed) break;
                    failed = 1;
                    continue;
                }
                failed = 0;
                ri = max(ri, nxt_id);
                li = min(li, nxt_id);
                b += a[nxt_id];
                if (li == 1 && ri == n) break;
            }
            cout << b << " ";
//            cout << "\n";
        }
        cout << "\n";
    }
}
ll sum_a[500005];
namespace flag_B {
    void init() {
        for (int i = 1; i <= n; i++) {
            sum_a[i] = sum_a[i - 1] + a[i];
        }
    }
    void work() {
        init();
        while (q--) {
            ll  b, y, r;
            cin >> b >> y >> r;
            int li = n + 5, ri = -1, di = 1, now = y;
            bool failed = 0;
            while (1) {
                int nxt_id = 0;
                if (li == n + 5 && ri == -1) {
                    if (di == 1) {
                        nxt_id = get_r(y);
                    } else {
                        nxt_id = get_l(y);
                    }
                } else {
                    if (di == 1) {
                        nxt_id = ri + 1;
                    } else {
                        nxt_id = li - 1;
                    }
                }
//                cout << nxt_id << "::\n";
                if (nxt_id < 1 || nxt_id > n) break;
                int ti = x[nxt_id] - now;
                if (ti < 0) ti = -ti;
                if (ti > r) break;

                r -= ti;
                now = x[nxt_id];
//                cout << now << " " << di << " " << nxt_id << " " << r << " " << li << " " << ri << " " << b << "\n";
                if (a[nxt_id] > b) {
                    di = 1 - di;
                    if (failed) break;
                    failed = 1;
                    continue;
                }
                failed = 0;
                ri = max(ri, nxt_id);
                li = min(li, nxt_id);
                b += a[nxt_id];
                if (li == 1 && ri == n) break;
                if (b >= 30) {
                    if (di == 1) {
                        int l = ri, rr = n, ans = ri;
                        while (l <= rr) {
                            int mid = (l + rr) >> 1;
                            if (x[mid] - now <= r) {
                                ans = mid;
                                l = mid + 1;
                            } else {
                                rr = mid - 1;
                            }
                        }
//                        cout << ans << " " << r << " " << x[3] - now << ":\n";
                        b += sum_a[ans] - sum_a[ri];
                    } else {
                        int l = 1, rr = li, ans = li;
                        while (l <= rr) {
                            int mid = (l + rr) >> 1;
                            if (now - x[mid] <= r) {
                                ans = mid;
                                rr = mid - 1;
                            } else {
                                l = mid + 1;
                            }
                        }
                        b += sum_a[li - 1] - sum_a[ans - 1];
                    }
                    break;
                }
            }
            cout << b << " ";
//            cout << "\n";
        }
        cout << "\n";
    }
}
namespace flag_C {
    ll need[500005];
    void init() {
        for (int i = 1; i <= n; i++) {
            sum_a[i] = sum_a[i - 1] + a[i];
            need[i] = max(need[i - 1], (ll)(a[i]) - sum_a[i - 1]);
        }
        return ;
    }
    void work() {
        init();
        while (q--) {
            ll b, y, r;
            cin >> b >> y >> r;
            if (x[1] - y > r) {
                cout << b << " ";
                continue;
            }
            int l = 1, rr = n, ans = 1;
            while (l <= rr) {
                int mid = (l + rr) >> 1;
                if (x[mid] - y <= r) {
                    ans = mid;
                    l = mid + 1;
                } else {
                    rr = mid - 1;
                }
            }
            ans = 0;
            l = 1;
            rr = rr;
            while (l <= rr) {
                int mid = (l + rr) >> 1;
                if (need[mid] <= b) {
                    l = mid + 1;
                    ans = mid;
                } else {
                    rr = mid - 1;
                }
            }
            cout << b + sum_a[ans] << " ";
        }
        cout << "\n";
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
//        cout << n << " " << a[1] << " " << a[2] << " " << a[3] << " " << a[4] << " " << a[5] << ":\n";
        if (c  <= 9) {
            Subtask1::work();
        } else if (c >= 10 && c <= 12) {
            flag_B::work();
        } else if (c >= 15 && c <= 17) {
            flag_C::work();
        }
    }
//    cout << sum_n << " " << sum_q << "\n";
    return 0;
}
