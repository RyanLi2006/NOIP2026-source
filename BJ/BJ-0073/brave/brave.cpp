/**
 * @file NOIP 2026
 *       Problem B. brave
 * @author BJ-0073
 *         LG-1014842 liuli688
 * @date 2026/11/28
*/

// Shae ri novso'lar
// Von mjrn melua'r
// Ner quo sae ior
// A'oln y'are
// Aeia suo'qia noi'lare
// Le Porteur d'Ombre - Kurokotei feat. AKA

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
#define atk first
#define id second
const int N = 5e5 + 10;
int C, T, n, q, a[N], x[N], s[N], ans[N], qy[N], qt[N];
pair<int, int> qs[N];
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (cin >> C >> T; T--; ) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
			cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; ++i)
			cin >> x[i];
		if (15 <= C && C <= 17) {
			for (int i = 1, y; i <= q; ++i)
				cin >> qs[i].atk >> qy[i] >> qt[i], qs[i].id = i;
			sort(qs + 1, qs + q + 1);
			for (int i = 1, j = 1, b = 0; i <= q; ++i) {
				while (j <= n && qs[i].atk + b >= a[j]) b += a[j++];
				ans[qs[i].id] = qs[i].atk + b;
			}
			for (int i = 1; i <= q; ++i)
				ans[qs[i].id] = min(ans[qs[i].id], qs[i].atk + s[upper_bound(x + 1, x + n + 1, qy[qs[i].id] + qt[qs[i].id]) - x - 1]);
			for (int i = 1; i <= q; ++i)
				cout << ans[i] << ' ';
			cout << '\n';
			continue;
		}
		for (ll b, y, t; q--; ) {
			cin >> b >> y >> t;
			int r = lower_bound(x + 1, x + n + 1, y) - x;
			int l = r - 1, o = 1, p;
			// cerr << "l, r " << l << ' ' << r << '\n';
			while (t > 0) {
				p = o ? r : l;
				if (p < 1 || p > n || (a[l] > b && a[r] > b)) break;
				t -= abs(x[p] - y); y = x[p];
				if (10 <= C && C <= 12 && b >= 30) {
					if (o) {
						p = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
						y = lower_bound(x + 1, x + n + 1, y) - x;
						// cerr << o << ' ' << p << ' ' << y << '\n';
						b += s[p] - s[y - 1];
					} else {
						p = lower_bound(x + 1, x + n + 1, y - t) - x;
						y = upper_bound(x + 1, x + n + 1, y) - x - 1;
						// cerr << o << ' ' << p << ' ' << y << '\n';
						b += s[y] - s[p - 1];
					}
					break;
				}
				// cerr << "p, t, o " << p << ' ' << t << ' ' << o << '\n';
				if (t < 0) break;
				if (b >= a[p]) b += a[p], o ? (++r) : (--l);
				else o ^= 1;
				if (t <= 0) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
15 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
28 -6 1
29 -6 5
30 -6 10
1 -6 20
*/

//60pts