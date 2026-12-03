#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int c, t;
int n, q;
long long a[N];
int x[N];
bool cnt[N];
long long b;
int y;
long long r;
bool flag;
int le, ri;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; ++i) {
			cin >> b >> y >> r;
			for (int i = 1; i <= n; ++i) {
				cnt[i] = 0;
			}
			if (y < x[1]) {
				le = 0, ri = 1;
			} else if (y > x[n]) {
				le = n, ri = n + 1;
			} else {
				for (int i = 1; i < n; ++i) {
					if (y > x[i] && y < x[i + 1]) {
						le = i, ri = i + 1;
						break;
					}
				}
			}
			flag = 1;
			while (1) {
				if (flag == 1) {
					if (ri == n + 1) {
						break;
					}
					if (r - (x[ri] - y) < 0) {
						break;
					}
					r -= x[ri] - y;
					y = x[ri];
					if (b >= a[ri]) {
						b += a[ri];
						ri++;
					} else {
						if (cnt[ri]) {
							break;
						}
						flag = 0;
						cnt[ri] = 1;
					}
				} else if (flag == 0) {
					if (le == 0) {
						break;
					}
					if (r - (y - x[le]) < 0) {
						break;
					}
					r -= y - x[le];
					y = x[le];
					if (b >= a[le]) {
						b += a[le];
						le--;
					} else {
						if (cnt[le]) {
							break;
						}
						flag = 1;
						cnt[le] = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
