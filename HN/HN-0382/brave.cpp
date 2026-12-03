#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int a[N], x[N], sum[N], nl[N];
int qj(int l, int r) {
    return sum[r] - sum[l - 1];
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t, qaq = 0;
    cin >> c >> t;
    while (t--) {
		qaq++;
        int n, q, maxx = 0;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            if (nl[i - 1] + sum[i - 1] >= a[i]) {
				nl[i] = nl[i - 1];
			} else {
				nl[i] = a[i] - sum[i - 1];
			}
            maxx = max(maxx, a[i]);
            // cout << nl[i] << ' ';
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        x[n + 1] = LONG_LONG_MAX;
        while (q--) {
            int b, y, r, qwq;
            cin >> b >> y >> r;
            int L = 1, R = n + 1;
            while (L <= R) {
				int mid = (L + R) >> 1;
				if (x[mid] > y) {
					R = mid - 1;
				} else {
					L = mid + 1;
				}
			}
			qwq = L;
            r -= x[qwq] - y;
            y = x[qwq];
            if (qwq == n + 1 || r < 0) {
                cout << b << ' ';
                continue;
            }
            if (qwq == 1) {
                int L = 1, R = n;
                while (L <= R) {
                    int mid = (L + R) >> 1;
                    if (x[mid] - x[1] <= r && nl[mid] <= b) {
                        L = mid + 1;
                    } else {
                        R = mid - 1;
                    }
                }
                cout << b + sum[R] << ' ';
                continue;
            }
            L = qwq;
            R = qwq;
            bool fx = 1;
            if (b >= a[qwq]) {
                b += a[qwq];
            } else {
                fx = 0;
                R = qwq - 1;
            }
            // cout << qwq << ' ' << fx << "???\n";
            int ksp = 0, kop = 0;
            bool flag = 0;
            while (r != 0 && R <= n && L >= 1) {
				// cout << L << ' ' << R << ' ' << '\n';
                if (ksp == 5) {
					break;
				}
				if (kop == 100 && maxx <= 30) {
					if (!fx) {
                        int l_ = 1, r_ = L;
                        while (l_ <= r_) {
                            int mid = (l_ + r_) >> 1;
                            if (y - x[mid] <= r) {
                                r_ = mid - 1;
                            } else {
                                l_ = mid + 1;
                            }
                        }
                        cout << b + qj(l_, L - 1) << ' ';
                    } else {
                        int l_ = R, r_ = n;
                        while (l_ <= r_) {
                            int mid = (l_ + r_) >> 1;
                            if (x[mid] - y <= r) {
                                l_ = mid + 1;
                            } else {
                                r_ = mid - 1;
                            }
                        }
                        cout << b + qj(R + 1, r_) << ' ';
                    }
                    flag = 1;
					break;
				} 
                if (fx == 0) {
                    r -= y - x[L - 1];
                    y = x[L - 1];
                    if (L == 1 || r < 0) {
                        break;
                    }
                    if (b >= a[L - 1]) {
                        b += a[L - 1];
                        L--;
                        ksp = 0;
                    } else {
                        fx = 1;
                    }
                } else {
                    r -= x[R + 1] - y;
                    y = x[R + 1];
                    if (R == n || r < 0) {
                        break;
                    }
                    if (b >= a[R + 1]) {
                        b += a[R + 1];
                        R++;
                        ksp = 0;
                    } else {
                        fx = 0;
                    }
                }
                kop++;
                // if (clock() >= 3000) {
				// 	cout << "??:" << qaq;
				// 	return 0;
				// }
				ksp++;
            }
            if (!flag) {	
				cout << b << ' ';
			}
        }
        cout << '\n';
    }
    return 0;
}
