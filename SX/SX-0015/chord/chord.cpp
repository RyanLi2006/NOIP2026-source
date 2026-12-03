#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
vector<int>v;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		v.clear();
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		int ct = b - a;
		int n = sqrt(ct);
		for (int i = 1; i <= n; i++) {
			if (ct % i == 0) {
				v.push_back(i);
				if (i * i != ct)
					v.push_back(ct / i);
			}
		}
		sort(v.begin(), v.end());
		bool f = 0;
		int m = v.size() - 1;
		for (int i = 0; i <= m; i++) {
			int x = v[i];
			if (x >= a) {
				int cx = x - a;
				a = x;
				b += cx;
				int w = a * b;
				w /= x;
				f = 1;
				cout << w << '\n';
				break;
			}
		}
		if (!f) {
			int x = a / ct;
			x *= ct;
			if (a % ct != 0)
				x += ct;
			int y = b / ct;
			y *= ct;
			if (b % ct != 0)
				y += ct;
			int w = x * y;
			int g = ct;
			w /= g;
			cout << w << '\n';
		}
	}
	return 0;
}
