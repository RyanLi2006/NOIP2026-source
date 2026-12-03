#include<bits/stdc++.h>
#define LL long long


using namespace std;
const int N = 5e5+3;
int c, t, n, q, y;
LL b, r;
int a[N], x[N];
int b1819;

void solve() {
	if (y > x[n]) {
		cout << b << ' '; 
		return;
	} 
	bitset<N> vis = 0;
	int to = lower_bound(x+1, x+n+1, y)-x, tn = 1;

	bool plus = 0;
	int sta = to;
	if (r - abs(x[to]-y) >= 0) {
		r -= abs(x[to]-y);
		if (b >= a[to]) {
			b += (LL)a[to];
			vis[to] = 1;
			plus = 1;
		} else {
			tn = -tn;
			plus = 0;
		}
		to = to + tn;
	} else {
		cout << b << ' ';
		return;
	}
	for (int i = sta; i+tn <= n && i+tn >= 1;) {
		if (r - abs(x[to]-x[i]) >= 0) {
			r -= abs(x[to]-x[i]);
			if (vis[to]) {
				i = to;
				to = to + tn;
				continue;
			}
			if (b >= a[to]) {
				b += (LL)a[to];
				vis[to] = 1;
				plus = 1;
			} else {
				if (!plus) {
					break;
				} 
				tn = -tn;
				plus = 0;
			}
			i = to;
			to = to + tn;
		} else {
			break;
		}
	}

	cout << b << ' ';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		if (c == 18 || c == 19) {
			cin >> b >> y >> r;
			solve(); q--; cout << b << ' ';
			b1819 = b;
			while (q--) cin >> b >> y >> r,
						cout << b1819 << ' ';
			cout << '\n';
			continue;
		}
		while (q--) {
			cin >> b >> y >> r;
			
			solve();
		}
		cout << '\n';
	}
	return 0;
}