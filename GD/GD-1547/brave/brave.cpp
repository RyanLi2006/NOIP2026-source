#include<bits/stdc++.h>
using namespace std;
#define ll long long
void inc() {
	ll c;
	cin >> c;
}
ll a[500005], x[500005], aa[500005];
void solve() {
	ll n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	ll bo[n + 1];
	for (int j = 1; j <= q; j++) {
		memset(bo, false, sizeof(bo));
		ll b, y, t;
		cin >> b >> y >> t;
		ll l = 0, r = n + 1, mid;
		while (l + 1 < r) {
			mid = (l + r) / 2;
			if (x[mid] > y) r = mid;
			else l = mid;
		}
		if (r == n + 1) {
			cout << b << " ";
//			if (j != q) cout << " ";
			continue;
		}
		ll sum = b;
		ll e = -1, s = r;
		while (1) {
//			cout << e << " " << s << "| ";
			bool flag = true;
			e = -1;
			for (int i = s; i <= n; i++) {
				if (bo[i]) continue;
//				cout << a[i] << "-";
				if (x[i] - y > t) {
					break;
				}
				if (sum < a[i]) {
					e = i;
					break;
				}
				sum += a[i];
				flag = false;
				bo[i] = true;
			}
			if (e == -1) {
				break;
			}
			t -= x[e] - y;
			for (int i = s - 1; i >= 1; i--) {
				if (bo[i]) continue;
				if (x[e] - x[i] > t) {
					break;
				}
				if (sum < a[i]) {
					s = i + 1;
					break;
				}
				sum += a[i];
//				cout << a[i] << "-";
				flag = false;
				bo[i] = true;
			}
//			cout << sum << "| ";
			if (s == r) {
				break;
			}
			if (flag) break;
			t -= x[e] - x[s];
		}
		cout << sum << " ";
//		if (j != q) cout << " ";
	}
	cout << "\n";
}
ll t;
int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	inc();
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
