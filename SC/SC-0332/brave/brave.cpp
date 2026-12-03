#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb push_back
#define lson id << 1
#define rson id << 1 | 1
using namespace std;

void solve() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1), x(n + 1), R(n + 1), L(n + 1), pre(n + 1), suf(n + 2);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	for (int i = n; i; i--) suf[i] = suf[i + 1] + a[i];
	vector<int> s;
	for (int i = 1; i <= n; i++) {
		while (!s.empty() && a[s.back()] <= a[i]) s.pop_back();
		L[i] = (s.size()) ? s.back() : 0;
		s.pb(i);
	}
	s.clear();
	for (int i = n; i; i--) {
		while (!s.empty() && a[s.back()] <= a[i]) s.pop_back();
		R[i] = (s.size()) ? s.back() : 0;
		s.pb(i);
	}

	for (int i = 1; i <= q; i++) {
		int b, y, t;
		cin >> b >> y >> t;
		int stid = 1;
		if (y > x[n]) {
			cout << b << " ";
			continue;
		}
		for (int j = 1; j <= n; j++)
			if (x[j] > y) {
				stid = j;
				break;
			}
		bool f = 1, fcanvs = 1;
		for (int j = stid; j <= n; j++) {
			t -= (x[j] - y);
			y = x[j];
			if (t < 0) {
				f = 0;
				break;
			}
			if (b >= a[j]) b += a[j];
			else {
				fcanvs = 0;
				break;
			}
		}
		if (fcanvs || !f) {
			cout << b << " ";
			continue;
		}
		for (int j = stid - 1; j; j--) {
			t -= (y - x[j]);
			if (t < 0) break;
			if (b >= a[j]) b += a[j];
			else break;
		}
		cout << b << " ";
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1, c;
	cin >> c >> T;
	while (T--) solve();
}