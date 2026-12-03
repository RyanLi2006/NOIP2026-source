// 张正轩 SN-0230 西安高新第一中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a, x;
	bool operator < (const node &s) const {
		return s.x > x;
	}
}a[500005];
int sum[500005], maxn[500005], w[500005];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	if (c <= 9) {
		while (t--) {
			int n, q; cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i].a;
			for (int i = 1; i <= n; i++) cin >> a[i].x;
			sort(a + 1, a + n + 1);
			while (q--) {
				int b, y, r;
				cin >> b >> y >> r;
				int nx, nt = 0, f = 1;
				if (y > a[n].x) {
					cout << b << " ";
					continue;
				}
				for (int i = 1; i <= n; i++) {
					if (a[i].x > y) {
						nx = i;
						nt = a[i].x - y;
						break;
					}
				}
				int le = nx, ri = nx, cnt = 0; bool flag = 0;
				while (nt <= r) {
					if (a[nx].a <= b) {
						flag = 0;
						b += a[nx].a;
						if (f == 1) {
							if (nx == n) break;
							else {
								nt += a[nx + 1].x - a[nx].x;
								nx++; ri++;
							}
						}else {
							if (nx == 1) break;
							else {
								nt += a[nx].x - a[nx - 1].x;
								nx--; le--;
							}
						}
					}
					else {
						if (flag) break; flag = 1;
						if (f == 1) {
							f = 0;
							nt += a[nx].x - a[le - 1].x;
							nx = le - 1;
						}else {
							f = 1;
							nt += a[ri + 1].x - a[nx].x;
							nx = ri + 1;
						}
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		}
	}else if (c >= 15 && c <= 17) {
		while (t--) {
			int n, q; cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i].a;
			for (int i = 1; i <= n; i++) cin >> a[i].x;
			for (int i = 1; i <= n; i++) w[i] = a[i].x;
			sort(a + 1, a + n + 1);
			for (int i = 1; i <= n; i++) {
				maxn[i] = max(maxn[i - 1], a[i].a - sum[i - 1]);
				sum[i] = sum[i - 1] + a[i].a;
			}
			while (q--) {
				int b, y, r;
				cin >> b >> y >> r;
				int l1 = upper_bound(w + 1, w + n + 1, y + r) - w - 1;
				int l2 = upper_bound(maxn + 1, maxn + n + 1, b) - maxn - 1;
//				cout << w[2] << "\n";
//				cout << "l1 = " << l1 << " l2 = " << l2 << "\n";
				cout << min(sum[l1], sum[l2]) + b << " ";
			}
			cout << "\n";
		}
	}
}
