#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

namespace c9 {
	typedef long long LL;
	const int N = 2010;
	LL a[N], x[N], l[N], r[N];
	void solve() {
		int T;
		cin >> T;
		while (T -- ) {
			int n, q;
			cin >> n >> q;
			for (int i = 0; i < n; i ++ ) cin >> a[i];
			for (int i = 0; i < n; i ++ ) cin >> x[i];
			while (q -- ) {
				for (int i = 0; i < n; i ++ ) l[i] = i - 1, r[i] = i + 1;
				r[n - 1] = -1;
				LL b, y, time;
				cin >> b >> y >> time;
				if (y > x[n - 1]) {
					cout << b << ' ';
					continue;
				}
				int idx = std::lower_bound(x, x + n, y) - x;
				if (x[idx] - y > time) {
					cout << b << ' ';
					continue;
				}
				bool dir = true;
				int cnt = 0;
				time -= x[idx] - y;
				while (time >= 0) {
					if (b >= a[idx]) {
						b += a[idx];
						if (~l[idx]) r[l[idx]] = r[idx];
						if (~r[idx]) l[r[idx]] = l[idx];
						cnt = 0;
					} else {
						dir = !dir;
						cnt ++ ;
					}
					if (cnt >= 2) break;
					if (dir) {
						if (~r[idx]) {
							time -= x[r[idx]] - x[idx];
							idx = r[idx];
						} else {
							break;
						}
					} else {
						if (~l[idx]) {
							time -= x[idx] - x[l[idx]];
							idx = l[idx];
						} else {
							break;
						}
					}
				}
				cout << b << ' ';
			}
			cout << endl;
		}
	}					
}

namespace spc {
	typedef long long LL;
	const int N = 2e5 + 10;
	LL a[N], x[N], mx[N], s[N], t[N];
	void solve() {
		int T;
		cin >> T;
		while (T -- ) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i ++ ) cin >> a[i];
			for (int i = 1; i <= n; i ++ ) cin >> x[i];
			for (int i = 1; i <= n; i ++ ) {
				s[i] = a[i] + s[i - 1];
				mx[i] = max(a[i], mx[i - 1]);
				t[i] = max(mx[i] - s[i - 1], t[i - 1]);
			}
			while (q -- ) {
				LL b, y, r;
				cin >> b >> y >> r;
				int idx1 = std::upper_bound(t + 1, t + n + 1, b) - t - 1;
				int idx2 = std::upper_bound(x + 1, x + n + 1, r + y) - x - 1;
				cout << b + s[min(idx1, idx2)] << ' ';
			}
			cout << endl;
		}
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w" , stdout);
	int c;
	cin >> c;
	if (c <= 9) {
		c9::solve();
	} else {
		spc::solve();
	}
}