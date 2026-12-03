#include <bits/stdc++.h>
using namespace std;
#define int long long

#define fi first
#define sc second
#define pii pair<int, int>

const int N = 6e5 + 5;
pii g[N];
int c, t, n, q;

void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> g[i].sc;
	for (int i = 1; i <= n; i++) cin >> g[i].fi;
	g[n + 1] = {1e18, -1e18};
	sort (g + 1, g + n + 1);
	while (q--) {
		int b, y, ti, l = 0, r = 0, d = 1; cin >> b >> y >> ti;
		if (y <= g[1].fi) l = r = 0;
		else if (y >= g[n].fi) {
			cout << b << " ";
			continue;
		}
		else {
			for (int i = 1; i < n; i++) if (g[i].fi < y && g[i + 1].fi > y) {
				l = i + 1, r = i;
			}
		}
		while (ti >= 0 || l > 0 || r <= n) {
			if (b < g[l - 1].sc && b < g[r + 1].sc) {
				break;
			} else if (!d) {
				if (l == 0 || abs (y - g[l - 1].fi) > ti) {
					break;
				} else if (b >= g[l - 1].sc) {
					ti -= abs (y - g[l - 1].fi);
					b += g[l - 1].sc, y = g[l - 1].fi, l--;
				} else {
					ti -= abs (y - g[l - 1].fi);
					y = g[l - 1].fi, d = d xor 1;
				}
			} else {
				if (r == n + 1 || abs (y - g[r + 1].fi) > ti) {
					break;
				} else if (b >= g[r + 1].sc) {
					ti -= abs (y - g[r + 1].fi);
					b += g[r + 1].sc, y = g[r + 1].fi, r++;
				} else {
					ti -= abs (y - g[r + 1].fi);
					y = g[r + 1].fi, d = d xor 1;
				}
			}
		}
		cout << b << " ";
	} cout << "\n"; return ;
}

signed main () {
	freopen ("brave.in", "r", stdin);	
	freopen ("brave.out", "w", stdout);

	ios::sync_with_stdio (false);
	cin.tie (nullptr);
	
	cin >> c >> t;
	while (t--) solve ();
	
	return 0;
}