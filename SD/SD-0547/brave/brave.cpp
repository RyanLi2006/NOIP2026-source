#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 100005;
ll a[MAXN];
ll x[MAXN];
bool vis[MAXN];
void solve () {
	ll n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	while (q--) {
		ll go = 1;
		ll b, y, v;
		cin >> b >> y >> v;
		ll l = 1;
		ll r = n;
		ll pos = 0;
		while (l <= r) {
			ll mid = (l + r) / 2;
			if (x[mid] > y) {
				pos = mid;
				r = mid - 1;
			}
			else {
				l = mid + 1;
			}
		}
		if (pos == 0) {
			cout << b;
			continue;
		}
		bool f1 = true;
		bool f0 = true;
		memset (vis, false, sizeof (vis));
		while (v != 0) {
			if (go == 1) {
				f1 = false;
				for (int i = pos + 1; i <= n; i++) {
					if (a[i] <= b && !vis[i]) {
						f1 = true;
						f0 = true;
						b += a[i];
						v -= abs (x[i] - x[pos]);
						if (v == 0) {
							break;
						}
						pos = i;
						vis[i] = true;
					}
					else {
						pos = i - 1;
						break;
					}
				}
				go = 0;
				if (!f0 && !f1) {
					break;
				}
			}
			else {
				f0 = false;
				for (int i = pos; i >= 1; i--) {
					if (a[i] <= b && !vis[i]) {
						f1 = true;
						f0 = true;
						b += a[i];
						v -= abs (x[i] - x[pos]);
						if (v == 0) {
							break;
						}
						pos = i;
						vis[i] = true;
					}
					else {
						pos = i - 1;
						break;
					}
				}
				go = 1;
				if (!f0 && !f1) {
					break;
				}
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}
int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve ();
	}
	return 0;
} 
