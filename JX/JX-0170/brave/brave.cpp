#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
int a[500005], b[500005];
int sum[500005];
int st[32][500005];
int query(int l, int r) {
    int t = __lg(r - l + 1);
    //cout << "ST: " << st[t][l] << " " << st[t][l + (1 << t)] << "\n";
    return max(st[t][l], st[t][l + (1 << t)]);
    
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    /*
    if (15 <= c && c <= 17) {
        while (T--) {
			memset(st, 0, sizeof(st));
            int n, q;
            cin >> n >> q;
            for (int i = 1; i <= n; i++) {
                cin >> a[i];
                st[0][i] = {a[i], i};
            }
            for (int i = 1; i <= __lg(n); i++) {
                for (int j = 1; j + (1 << i) - 1 < n; i++) {
                    st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
                }
            }
            int maxx = 0;
            for (int i = 1; i <= n; i++) {
                cin >> b[i];
                maxx = max(maxx, b[i]);
            }
            for (int i = 1; i <= q; i++) {
                int p, x, t;
                cin >> p >> x >> t;
                int l = lower_bound(b + 1, b + 1 + n, x) - b, r = lower_bound(b + 1, b + 1 + n, x + t) - b;
                if (l > maxx) {
					cout << p << " ";
					continue;
				}
                pii tt = query(l, r);
                if (p >= tt.first) {
					cout << p + sum[r] - sum[l - 1] << " ";
				} else {
					if () {
						
					}
				}
            }
        }
        return 0;
    }
    */
    while (T--) {
        memset(st, 0, sizeof(st));
        memset(sum, 0, sizeof(sum));
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            st[0][i] = a[i];
        }
        for (int i = 1; i <= __lg(n); i++) {
            for (int j = 1; j + (1 << i) - 1 <= n; j++) {
                st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            }
        }
        int maxx = 0;
        for (int i = 1; i <= n; i++) {
            cin >> b[i];
            maxx = max(maxx, b[i]);
        }
        for (int i = 1; i <= q; i++) {
            int p, x, t;
            cin >> p >> x >> t;
            int l = lower_bound(b + 1, b + 1 + n, x) - b, r = lower_bound(b + 1, b + 1 + n, x + t) - b;
            if (b[l] > maxx) {
				cout << p << " ";
				continue;
			}
			if (b[l] - x > t) {
				cout << p << " ";
				continue;
			} else {
				t -= b[l] - x;
			}
			if (r > n) r = n;
            int tt = query(l, r);
            //cout << "\n" << l << " " << r << ": " << tt << "\n";
            if (p >= tt) {
				cout << p + sum[r] - sum[l - 1] << " ";
			} else {
				int j = l, lst = x, op = 1;
				int ll = l, rr = l - 1;
				int cnt = 0;
				while (t > 0) {
					cnt++;
					if (cnt > n) break;
					//cout << t << " " << j << " " << p << " " << op << " " << ll << " " << rr << "\n";
					if (p >= a[j]) {
						if (t - abs(b[j] - lst) < 0) break;
						p += a[j];
						t -= abs(b[j] - lst);
						lst = b[j];
						j += op;
						rr = max(rr, j);
						ll = min(ll, j);
					} else {
						if (op == 1) {
							op = -1;
							j = ll - 1;
							if (j == 0) break;
							t -= abs(lst - b[j]);
						} else {
							op = 1;
							j = rr + 1;
							if (j > n) break;
							t -= abs(lst - b[j]);
						}
					}
				}
				cout << p << " ";
			}
        }
        cout << "\n";
    }
    return 0;
}
