#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
ll a[500010];
ll x[500010];

struct guai {
	ll x;
	ll sum;
} g[500010];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	if (c >= 15 && c <= 17) {
		while (t--) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++)
				cin >> a[i];
			for (int i = 1; i <= n; i++) {
				cin >> x[i];
			}
			for (int i = 0; i < q; i++) {
				ll b, y, r;
				cin >> b >> y >> r;
				for (int j = 1; j <= n; j++) {
					x[j] = x[j] - y;
					g[j].x = x[j];
					g[j].sum = a[j];
				}
				for (int j = 1; j <= n; j++) {
					if (g[j].x > r || g[j].sum > b)
						break;
					b += g[j].sum;
				}
				cout << b << " ";
			}
		}
		cout << endl;
	} else if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) {
		while (t--) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++)
				cin >> a[i];
			for (int i = 1; i <= n; i++) {
				cin >> x[i];
				g[i].x = x[i];
				g[i].sum = a[i];
			}
			for (int i = 0; i < q; i++) {
				ll b, y, r;
				cin >> b >> y >> r;
				vector<bool> v(n + 1, 0);
				int cnt = 0;
				ll lc = y;
				bool f = 1;
				int k = 1;
				int hh = 0;
				while (1) {
					bool F1 = 0, F2 = 0;
					//				cout << "\h" << cnt << endl;
					if (hh >= 2) {
						cout << b << " ";
						break;
					}
					if (f) {
						for (int j = 1; j <= n; j++) {
							if (v[j])
								continue;
							if (g[j].x >= lc) {
								F1 = 1;
								if (g[j].x - lc + cnt <= r) {
									if (g[j].sum <= b) {
										b += g[j].sum;
										cnt += (g[j].x - lc);
										//									cout << j << " " << cnt << endl;
										lc = g[j].x;
										v[j] = 1;
										k = j;
										hh = 0;
									} else {
										cnt += (g[j].x - lc);
										//									cout << j << " " << cnt << endl;
										lc = g[j].x;
										k = j;
										f = !f;
										hh++;
									}
								} else {
									F2 = 1;
									break;
								}
								break;
							}
						}
						if (!F1) {
							cout << b << " ";
							break;
						} else if (F1 && F2) {
							cout << b << " ";
							break;
						}
					} else {
						for (int j = n; j >= 1; j--) {
							if (v[j])
								continue;
							if (g[j].x <= lc) {
								F1 = 1;
								if (lc - g[j].x + cnt <= r) {
									if (g[j].sum <= b) {
										b += g[j].sum;
										cnt += (lc - g[j].x);
										//									cout << j << " " << cnt << endl;
										lc = g[j].x;
										v[j] = 1;
										k = j;
										hh = 0;
									} else {
										cnt += (lc - g[j].x);
										//									cout << j << " " << cnt << endl;
										lc = g[j].x;
										k = j;
										f = !f;
										hh++;
									}
								} else {
									F2 = 1;
									break;
								}
							}
						}
						if (!F1) {
							cout << b << " ";
							break;
						} else if (F1 && F2) {
							cout << b << " ";
							break;
						}
					}
				}

			}
			cout << endl;
		}

	}
	return 0;
}
