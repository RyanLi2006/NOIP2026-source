#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		vector<int> a(n), x(n);
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> x[i];
		}
		while (q--) {
			long long b, y, r;
			cin >> b >> y >> r;
			int lr[2];
			lr[1] = lower_bound(x.begin(), x.end(), y) - x.begin();
			lr[0] = lr[1] - 1;
			int rot = 1;
			while (true) {
				if (lr[rot] >= n || lr[rot] < 0) break;
				int nxt = lr[rot];
				r -= abs(x[nxt] - y);
				y = x[nxt];
				if (r < 0) break;
				if (a[nxt] > b) {
					rot = !rot;
				} else {
					b += a[nxt];
					lr[rot] += (rot ? 1 : -1);
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	cout << flush;
}

