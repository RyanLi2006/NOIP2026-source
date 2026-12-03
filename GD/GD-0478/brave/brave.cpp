#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	int T;
	cin >> T >> T;
	for (int _ = 1; _ <= T; _++) {
		int n, q;
		cin >> n >> q;
		vector<int> a(n + 5), b(n + 2);
		vector<ll> prea(n + 5);
		vector<vector<int> > nxt(n + 5, vector<int> (32, n));
		vector<vector<int> > pre(n + 5, vector<int> (32, 1));
		for (int i = 1; i <= n; i++) cin >> a[i], prea[i] = prea[i - 1] + a[i];
		for (int i = 1; i <= n; i++) cin >> b[i];
		b[n + 1] = 2e9; 
		b[0] = -2e9;
		for (int i = 2; i <= n; i++) {
			for (int j = 0; j <= 30; j++) {
				if (a[i - 1] > (1 << j)) pre[i][j] = i;
				else pre[i][j] = pre[i - 1][j];
			}
		}
		for (int i = n - 1; i >= 1; i--) {
			for (int j = 0; j <= 30; j++) {
				if (a[i + 1] > (1 << j)) nxt[i][j] = i;
				else nxt[i][j] = nxt[i + 1][j];
			}
		}
		auto hb = [&](ll x) -> ll {
			return 63 - __builtin_clzll(x);	
		};
		for (int t = 1; t <= q; t++) {
			ll qa, qb, qtm, cnt = 0;
			cin >> qa >> qb >> qtm;
			int posl = lower_bound(b.begin(), b.end(), qb) - b.begin() - 1;
			int posr = upper_bound(b.begin(), b.end(), qb) - b.begin();
			int dir = 1, flag = 0;
			while (1) {
				if (posr == n + 1 && dir == 1) break;
				if (posl == 0 && dir == 0) break;
				if (dir == 1) {
					qtm -= b[posr] - qb;
					qb = b[posr];
					if (qtm < 0) break;
					if (qa < a[posr]) {
						if (flag == 1) break;
						dir = 0;
						flag = 1;
						continue;
					}
					flag = 0;
					qa += a[posr];
					int nposr = nxt[posr][min(hb(qa), 30ll)];
					if (b[nposr] - b[posr] <= qtm) {
						qtm -= b[nposr] - qb;
						qb = b[nposr];
						qa += prea[nposr] - prea[posr];
						posr = nposr + 1;
						continue;
					} else {
						int l = posr, r = nposr;
						while (l < r) {
							int mid = (l + r + 1) / 2;
							if (b[mid] - b[posr] <= qtm) l = mid;
							else r = mid - 1;
						}
						qa += prea[l] - prea[posr];
						break; 
					}
				} else {
					qtm -= qb - b[posl];
					qb = b[posl];
					if (qtm < 0) break;
					if (qa < a[posl]) {
						if (flag == 1) break;
						dir = 1;
						flag = 1;
						continue;
					}
					flag = 0;
					qa += a[posl];
					int nposl = pre[posl][min(hb(qa), 30ll)];
					if (b[posl] - b[nposl] <= qtm) {
						qtm -= qb - b[nposl];
						qb = b[nposl];
						qa += prea[posl - 1] - prea[nposl - 1];
						posl = nposl - 1;
						continue;
					} else {
						int l = nposl, r = posl;
						while (l < r) {
							int mid = (l + r) / 2;
							if (b[posl] - b[mid] <= qtm) r = mid;
							else l = mid + 1;
						}
						qa += prea[posl - 1] - prea[l - 1];
						break; 
					}
				}
			}
			cout << qa;
			if (t != q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
