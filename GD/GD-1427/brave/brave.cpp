#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int c, t, n, q;
int b, y, r;
int L, R, sum[N], d[N];
pair<int, int> a[N];
vector<int> v;

bool check(int ny, bool lf) {
	int t, g;
	if (lf) {
		t = d[y] - d[ny];
		g = sum[L] - sum[ny];
	} else {
		t = d[ny] - d[y];
		g = sum[ny] - sum[R];
	}
	if (r - t < 0) return false;
	if (b + g >= a[d[ny]].first) return true;
	return false;
}

int bs(int l, int r, bool lf) {
	int ans = -1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (check(mid, lf)) {
			ans = mid;
			if (lf) r = mid - 1;
			else l = mid + 1;
		} else {
			if (lf) l = mid + 1;
			else r = mid - 1;
		}
	}
	return ans;
}

void solve() {
	v.clear();
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i].first;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].second;
		v.emplace_back(a[i].second);
	}
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	for (int i = 1; i <= n; i++) {
		int x = lower_bound(v.begin(), v.end(), a[i].second) - v.begin() + 1;
		d[x] = a[i].second, a[i].second = x;
	}
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[d[i]].first;
	}
	while (q--) {
		bool lf = false;
		cin >> b >> y >> r;
		int x = lower_bound(v.begin(), v.end(), y) - v.begin() + 1;
		if (x == n + 1) {
			cout << b << ' ';
			continue;
		}
		r -= d[x] - y;
		if (b < a[d[x]].first) lf = true;
		else b += a[d[x]].second;
		y = x, L = x, R = x;
		while (r > 0) {
			if ((lf && d[y] - d[L] > r) || (!lf && d[R] - d[y] > r)) break;
			int ny;
			if (lf) ny = bs(1, L, lf);
			else ny = bs(R, n, lf);
			if (ny == -1) {
				lf = !lf;
				continue;
			}
			if ((lf && ny == 1) || (!lf && ny == n)) break;
			if (lf) {
				b += sum[L] - sum[ny];
				r -= d[y] - d[ny - 1];
				L = ny, y = ny - 1;
			} else {
				b += sum[ny] - sum[R];
				r -= d[ny + 1] - d[y];
				R = ny, y = ny + 1;
			}
			lf = !lf;
		}
		cout << b << ' ';
	}
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		solve();
		cout << '\n';
	}
	return 0;
}
