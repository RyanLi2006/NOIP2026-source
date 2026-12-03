#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e5 + 7;
struct node {
	int d, y, r;
} val[MAXN];
int c, t, n, q, d, y, r, ans;
int a[MAXN], b[MAXN];
map<int, int> mp;
void solve(int x, int y, int z, bool k) {
	if (z <= 0) {
		ans = x;
		return;
	}
	int w = y;
	if (k) w++;
	else w--;
	if (mp[w] != 0) {
		if (x >= mp[w]) {
			int nx = x + mp[w];
			mp[w] = 0;
			solve(nx, w, z - 1, k);
		} else {
			int nw = y;
			bool nk;
			if (k) nk = false;
			else nk = true;
			if (nk) nw++;
			else nw--;
			solve(x, w, z - 1, nk);
		}
	} else solve(x, w, z - 1, k);
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> b[i];
		for (int i = 1; i <= q; i++) {
			cin >> d >> y >> r;
			val[i] = {d, y, r};
		}
		for (int i = 1; i <= q; i++) {
			node u = val[i];
			ans = 0;
			mp.clear();
			for (int i = 1; i <= n; i++) mp[b[i]] = a[i];
			solve(u.d, u.y, u.r, 1);
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}
