#include <bits/stdc++.h>

using namespace std;

using i64 = long long;

i64 a[500011], nowa[500011], x[500011];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        i64 n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; ++i) {
            cin >> x[i];
        }
        a[0] = 1LL << 60, x[0] = -(1LL << 60);
        a[n + 1] = 1LL << 60, x[n + 1] = (1LL << 60);
        while (q--) {
            i64 b, y, r;
            cin >> b >> y >> r;
            memcpy(nowa, a, (n + 5) * sizeof(i64));
            i64 tmp = upper_bound(x, x + n + 2, y) - x, st;
            i64 change_st_cnt = 0;
            if (x[tmp] - y <= r) {
                i64 po = tmp;
                r -= x[tmp] - y;
                if (b >= nowa[po]) {
                    b += nowa[po];
                    nowa[po] = 0;
                    st = 1;
                } else {
                    st = -1;
                }        
                while (true) {
                    if ((x[po + st] - x[po]) * st <= r) {
                        r -= (x[po + st] - x[po]) * st;
                        po += st;
                        if (b >= nowa[po]) {
                            if (nowa[po]) {
                                change_st_cnt = 0;
                            }
                            b += nowa[po];
                            nowa[po] = 0;
                        } else {
                            st = -st;
                            ++change_st_cnt;
                            if (change_st_cnt > 30) {
                                break;
                            }
                        }
                    } else {
                        break;
                    }
                }
            }
            if (q) {
                cout << b << " ";
            } else {
                cout << b;
            }
        }
        cout << endl;
    }
    return 0;
}