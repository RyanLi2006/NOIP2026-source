#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 5;
typedef long long LL;
LL c, T;
LL n, q;
LL a[N], x[N];
LL b, y, r;
bool vis[N];
bool solve[N];
LL liliang[N];
void init() {
	for (LL i = 1; i <= n; i++) {
		vis[i] = false;
		solve[i] = false;
		liliang[i] = false;
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (LL i = 1; i <= n; i++) cin >> a[i];
		for (LL i = 1; i <= n; i++) cin >> x[i];
		while (q--) {
			init();
			cin >> b >> y >> r;
			LL diren = 1;
			LL fa = 1;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			for (LL i = 2; i <= n; i++) {
				if (y > x[i - 1] && y <= x[i]) {
					diren = i;
					break;
				}				
			}
			while (r >= 0) {
				LL dis = abs(y - x[diren]);
				r -= dis;
				y = x[diren];
				if (r < 0) break;
				if (solve[diren]) {
					diren += fa;
					continue; 
				}
				if (vis[diren] && liliang[diren] == b) break;
				if (b >= a[diren]) {
					b += a[diren];
					solve[diren] = true;
					diren += fa;
				} else {
					fa = -fa;
					vis[diren] = true;
					liliang[diren] = b;
					diren += fa;
				}
				if (diren <= 0 || diren > n) break;
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
