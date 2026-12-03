#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, q;
int a[500005];
int x[500005];
bool p[500005];
int b, y, r;
int s;
bool l;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			p[i] = 1;
		}
		for (int i = 1; i <= q; i++) {
			cin >> y >> b >> r;
			l = 1;
			for (int j = 1; j <= n; j++) {
				p[j] = 1;
			}
			s = n;
			for (int j = 0; j < n; j++) {
				if (x[j + 1] > b) {
					s = j + 1;
					break;
				}
			}
			while (r) {
				if (l == 1) {
					if (r - x[s] + b >= 0) {
						r -= (x[s] - b);
						b = x[s];
						if (y >= a[s]) {
							y += a[s];
							p[s] = 0;
							for (s = s + 1; s <= n; s++) {
								if (p[s] == 1) {
									break;
								}
							}
						} else {
							l = 0;
							for (s = s - 1; s > 0; s--) {
								if (p[s] == 1) {
									break;
								}
							}
						}
					} else {
						break;
					}

				} else if (l == 0) {
					if (r - b + x[s] >= 0) {
						r -= (b - x[s]);
						b = x[s];
						if (y >= a[s]) {
							y += a[s];
							p[s] = 0;
							for (s = s - 1; s > 0; s--) {
								if (p[s] == 1) {
									break;
								}
							}
						} else {
							l = 1;
							for (s = s + 1; s <= n; s++) {
								if (p[s] == 1) {
									break;
								}
							}
						}
					} else {
						break;
					}
				}
				if (l == 1 && ((b == x[n] && p[n] == 0) || b > x[n])) {
					break;
				}
				if (l == 0 && ((b == x[1] && p[1] == 0) || b < x[1])) {
					break;
				}
				//cout << s << " ";
			}
			cout << y << " ";
		}
		cout << endl;
	}
	return 0;
}