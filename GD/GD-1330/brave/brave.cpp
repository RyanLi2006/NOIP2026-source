#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 10;
int a[N], c[N], x[N], s[N], maxx[N];
void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		c[i] = a[i];
		s[i] = 0;
		maxx[i] = -1LL << 60;
	}
	for (int i = 1; i <= n; i++) {
		c[i] -= s[i - 1];
		s[i] = s[i - 1] + a[i];
		maxx[i] = max(maxx[i - 1], c[i]);
	}
	a[0] = a[n + 1] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	x[0] = -1LL << 60;
	x[n + 1] = 1LL << 60;
	while (q--) {
		int b, y, t, pos;
		cin >> b >> y >> t;
		if (y < x[1]) {
			int p = y + t;
			int l = 0, r = n + 1;
			while (l + 1 < r) {
				int mid = l + r >> 1;
				if (x[mid] <= p) l = mid;
				else r = mid;
			} 
			int L = 0, R = l + 1;
			while (L + 1 < R) {
				int mid = L + R >> 1;
				if (maxx[mid] <= b) L = mid;
				else R = mid;
			}
			cout << b + s[L] << ' ';
			continue;
		}
		for (int i = 0; i <= n + 1; i++) {
			if (x[i] < y && y < x[i + 1]) pos = i;
		}
		int l = pos, r = pos + 1, d = 1;
		while (l >= 0 && r <= n + 1) {
			if (a[l] > b && a[r] > b) break;
			if (d == 1) {
				if (x[r] - y > t) break;
				t -= x[r] - y; 
				y = x[r];
				if (a[r] > b) d = -1;
				else b += a[r++];	
			} 
			else {
				if (y - x[l] > t) break;
				t -= y - x[l]; 
				y = x[l];
				if (a[l] > b) d = 1;
				else b += a[l--];	
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
} 
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
