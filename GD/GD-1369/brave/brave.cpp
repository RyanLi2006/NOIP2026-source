#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e5 + 5;
int C, T;
int n, q;
long long a[N], sum[N], x[N], c[N];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; ++i) {
			c[i] = a[i] - sum[i - 1];
			c[i] = max(c[i], c[i - 1]);
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; ++i) {
			long long b, y, r;
			cin >> b >> y >> r;
			if (15 <= C && C <= 17) {
				if (y + r < x[1]) {
					cout << b << ' ';
					continue;
				}
				if (b < a[1]) {
					cout << b << ' ';
					continue;
				}
				int pos1 = lower_bound(x + 1, x + n + 1, y + r + 1) - x - 1;
				int pos2 = lower_bound(c + 1, c + n + 1, b + 1) - c - 1;
				cout << b + sum[min(pos1, pos2)] << ' ';
				continue;
			}
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			int lpos = lower_bound(x + 1, x + n + 1, y) - x;
			int rpos = lower_bound(x + 1, x + n + 1, y) - x;
			//cout << lpos - 1 << ' ' << rpos << '\n';
			if (x[rpos] - y > r) {
				cout << b << ' ';
				continue;
			}
			int op = 1, p = 1;
			r -= x[rpos] - y;
			y = x[rpos];
			if (b >= a[rpos]) {
				b += a[rpos];
			}
			else {
				op = 0;
				--rpos;
			}
			a[0] = 2e18;
			a[n + 1] = 1e18;
			while (r > 0) {
				//cout << p << ' ' << op << ' ' << y << ' ' << b << ' ' << r << '\n';
				//cout << lpos << ' ' << rpos << '\n';
				if (a[lpos - 1] > b && a[rpos + 1] > b) {
					break;
				}
				if (p == 1) {
					if (op == 1) {
						if (rpos >= n) {
							r = 0;
							break;
						}
						else {
							if (x[rpos + 1] - y > r) {
								break;
							}
							r -= x[rpos + 1] - y;
							y = x[rpos + 1];
							if (b >= a[rpos + 1]) {
								b += a[rpos + 1];
								++rpos;
							}
							else {
								op = 0;
							}
						}
					}
					else {
						if (lpos <= 1) {
							r = 0;
							break;
						}
						else {
							if (y - x[lpos - 1] > r) {
								r = 0;
								break;
							}
							r -= y - x[lpos - 1];
							y = x[lpos - 1];
							p = 0;
							if (b >= a[lpos - 1]) {
								b += a[lpos - 1];
								--lpos;
							}
							else {
								op = 1;
							}
						}
					}
				}
				else {
					if (op == 1) {
						if (rpos >= n) {
							r = 0;
							break;
						}
						else {
							if (x[rpos + 1] - y > r) {
								r = 0;
								break;
							}
							r -= x[rpos + 1] - y;
							y = x[rpos + 1];
							p = 1;
							if (b >= a[rpos + 1]) {
								b += a[rpos + 1];
								++rpos;
							}
							else {
								op = 0;
							}
						}
					}
					else {
						if (lpos <= 1) {
							r = 0;
							break;
						}
						else {
							if (y - x[lpos - 1] > r) {
								r = 0;
								break;
							}
							r -= y - x[lpos - 1];
							y = x[lpos - 1];
							if (b >= a[lpos - 1]) {
								b += a[lpos - 1];
								--lpos;
							}
							else {
								op = 1;
							}
						}
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
// big#Surprise@26
