#include <bits/stdc++.h>
using namespace std;

int cc;
void solve() {
	int n, q;
	cin >> n >> q;
	vector<long long> a(n + 1), x(n + 1);
	vector<long long> sum(n + 1, 0), su(n + 5, 0);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	vector<long long> h(n + 1, 0), g(n + 5, 0);
	for (int i = 1; i <= n; ++i) {
		if (a[i] > sum[i - 1]) {
			h[i] = a[i] - sum[i - 1];
		}
	}
	for (int i = n; i >= 1; --i) {
		su[i] = su[i + 1] + a[i];
		if (a[i] > su[i + 1]) {
			g[i] = a[i] - su[i + 1];
		}
	}
	for (int i = 1; i <= n; ++i) {
		h[i] = max(h[i - 1], h[i]);
	}
	for (int i = n; i >= 1; --i) {
		g[i] = max(g[i + 1], g[i]);
	}
	while (q--) {
		long long b, y, r;
		cin >> b >> y >> r;
		auto e = lower_bound(x.begin() + 1, x.end(), y);
		if (e == x.end()) {
			cout << b << " ";
		}
		int rr = e - x.begin();
		int ll = rr - 1;
		if (ll == 0) {
			auto it = upper_bound(h.begin() + 1, h.end(), b);
			if (it == h.begin() + 1) {
				cout << b << " ";
				continue;
			}
			--it;
			int m = it - h.begin();
			if (x[m] - y > r) {
				auto it2 = upper_bound(x.begin() + 1, x.end(), r + y);
				if (it2 == x.begin() + 1) {
					cout << b << " ";
				} else {
					--it2;
					int p = it2 - x.begin();
					cout << b + sum[p] << " ";
				}
			} else {
				cout << b + sum[m] << " ";
			}
			
		} else {
			int face = 1;
			int cnt = 0;
			while (r > 0) {
				if (cnt > 2) {
					cout << b << " ";
					break;
				}
				if (face == 1) {
					auto it = upper_bound(h.begin() + rr, h.end(), b);
					if (b < a[rr] || it == h.begin() + rr) {
						++cnt;
						r -= x[rr] - y;
						face = 0;
						continue;
					}
					--it;
					int m = it - h.begin();
					if (x[m] - y > r) {
						auto it2 = upper_bound(x.begin() + 1, x.end(), r + y);
						if (it2 == x.begin() + 1) {
							cout << b << " ";
							break;
						} else {
							--it2;
							int p = it2 - x.begin();
							cout << b + sum[p] - sum[rr - 1] << " ";
							break;
						}
					} else {
						cnt = 0;
						face = 0;
						b += sum[m] - sum[rr - 1];
						rr = m + 1;
						if (rr >= m + 1) {
							cout << b << " ";	
							break;
						}
						r -= x[m + 1] - y;
						y = x[m + 1];
					}
					
				} else {
					auto it = lower_bound(g.begin() + 1, g.begin() + 1 + ll, b, greater<long long>());
					if (b < a[ll] || it == g.begin() + 1 + ll) {
						r -= y - x[ll];
						++cnt;
						face = 1;
						continue;
					}
					int m = it - h.begin();
					if (y - x[m] > r) {
						auto it2 = lower_bound(x.begin() + 1, x.begin() + 1 + ll, y - r);
						if (it2 == x.begin() + 1 + ll) {
							cout << b << " ";
							break;
						} else {
							int p = it2 - x.begin();
							cout << b + su[ll] - su[p - 1] << " ";
							break;
						}
					} else {
						cnt = 0;
						b += su[ll] - su[m - 1];
						ll = m - 1;
						face = 1;
						if (ll <= 0) {
							cout << b << " ";	
							break;
						}
						r -= y - x[m - 1];
						y = x[m - 1];
					}
				}
			}
		}
		
	}
	cout << "\n";
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int t;
	cin >> cc >> t;
	while (t--) solve();
	
	return 0;
}