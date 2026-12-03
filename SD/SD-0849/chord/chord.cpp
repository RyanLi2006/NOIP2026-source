#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int x, y;
		cin >> x >> y;
		if (x > y) swap(x, y);
		int lc = x * y / __gcd(x, y);
		if (y - x == 1) { cout << x * y << '\n'; continue; } 
		if (y % x == 0) { cout << y << '\n'; continue; }
		int diff = y - x;
		vector<int> p;
		if (x < diff) {
			for (int i = 2; i * i <= diff; ++i)
				if (diff % i == 0) p.push_back(i);
			for (int i = p.size() - 1; i >= 0; --i)
				if (diff % p[i] != p[i]) p.push_back(diff / p[i]);
			p.push_back(diff);
			int it = lower_bound(p.begin(), p.end(), x) - p.begin();
			int delta = p[it] - x;
			cout << min(y + delta, lc) << '\n';
		}
		else if (x == diff) {
			cout << y << '\n';
		} else if (x > diff) {
			if (diff % x == 0) cout << x * y / __gcd(x, y);
			int l = 2, r = 1e9;
			while (l < r) {
				int mid = (l + r) >> 1;
				if (diff * mid > x) r = mid;
				else l = mid + 1;
			}
			int nx = l * diff, ny = (nx - x) + y;
			int ans = nx * ny / __gcd(nx, ny);
			cout << min(ans, lc) << '\n';
		}
	}
	return 0;
}

