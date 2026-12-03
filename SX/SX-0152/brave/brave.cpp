#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int a[N], x[N], p[N];

int find(int xx) {
	if (p[xx] == xx)
		return xx;
	return p[xx] = find(p[xx]);
}

void out(int n, int q) {
	cout << n << ' ' << q << "\n";
	for (int i = 1; i <= n; i++) {
		cout << a[i] << ' ';
	}
	cout << "\n";
	for (int i = 1; i <= n; i++) {
		cout << x[i] << ' ';
	}
	cout << "\n";
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t, n, q, b, y, r;
	cin >> c >> t;
	while (t--) {
		bool kkk = 1;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		x[0] = -1e18;
		x[n + 1] = 1e18;
		//out(n, q);
		while (q--) {
			for (int i = 1; i <= n; i++) {
				p[i] = i;
			}
			int tot = 0;
			cin >> b >> y >> r;
//			cout << b << ' ' << y << ' ' << r << "\n";
			int f = 1;
			while (r >= 0) {
				if (f > 0) {
					int ll = 1, rr = n, res = 0;
					while (ll <= rr) {
						int mid = ll + (rr - ll) / 2;
						if (x[p[mid]] >= y) {
							rr = mid - 1;
						} else {
							ll = mid + 1, res = mid;
						}
					}
					res += 1;
					if (!find(res))
						break;
					r -= abs(x[find(res)] - y);
					y = x[find(res)];
//					if (t == 99961)
//						cout << find(res) << ' ' << r << endl;
					if (r < 0)
						break;
					if (a[find(res)] <= b) {
						b += a[find(res)];
						p[find(res)] = find(find(res) + 1);
						tot += 1;
					} else
						f = -1;
				} else {
					int ll = 1, rr = n, res = n + 1;
					while (ll <= rr) {
						int mid = ll + (rr - ll) / 2;
						if (x[p[mid]] <= y) {
							ll = mid + 1;
							res = mid;
						} else {
							rr = mid - 1;
						}
					}
					res -= 1;
					//cout << p[res] << endl;
					if (!find(res))
						break;
					r -= abs(y - x[find(res)]);
					y = x[find(res)];
					if (r < 0)
						break;
					if (a[find(res)] <= b) {
						b += a[find(res)];
						p[find(res)] = find(find(res) - 1);
						tot += 1;
					} else
						f = 1;
				}
				if (tot == n)
					break;
			}
			if (kkk) {
				cout << b ;
				kkk = 0;
			} else {
				cout << ' ' << b ;
			}
			//cout << "\n";
		}
		cout << "\n";
		//cout << t << "========================================================================\n";
	}
	return 0;
}