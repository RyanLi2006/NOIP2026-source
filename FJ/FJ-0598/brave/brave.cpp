#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e5 + 5;
int n, q, a[maxn], x[maxn], y;
ll R, b, lim[maxn], sum[maxn], dist[maxn];
int main1() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	while (q--) {
		cin >> b >> y >> R;
		int pos = upper_bound(x + 1, x + 1 + n, y) - x - 1, fx = 1;
		int l = pos, r = l + 1, cnt = 0;
		while (true) {
			if (fx == 1) {//right 
				if (r > n) break;
				ll dis = abs(y - x[r]);
				if (R < dis) break;
				R -= dis;
				y = x[r];
				if (b >= a[r]) {
					b += a[r];
					++r;
					cnt = 0;
				} else {
					fx = 0;
					++cnt;
				}
			} else {//left
				if (l < 0) break;
				ll dis = abs(y - x[l]);
				if (R < dis) break;
				R -= dis;
				y = x[l];
				if (b >= a[l]) {
					b += a[l];
					--l;
					cnt = 0;
				} else {
					fx = 1;
					++cnt;
				}
			}
			if (cnt == 2) break;
		}
		cout << b << (q > 0 ? ' ' : '\n');
	}
	return 0;
}
int main2() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	for (int i = 1; i <= n; ++i) {
		dist[i] = x[i] - x[1];
		sum[i] = sum[i - 1] + a[i];
		lim[i] = max(lim[i - 1], a[i] - sum[i - 1]);
	}
	while (q--) {
		cin >> b >> y >> R;
		int pos = upper_bound(lim + 1, lim + 1 + n, b) - lim - 1;
		int pos2 = upper_bound(dist + 1, dist + 1 + n, R - (x[1] - y)) - dist - 1;
		pos = min(pos, pos2);
		ll ans = b + sum[pos];
		cout << ans << (q > 0 ? ' ' : '\n');
	}
	return 0;
}
int main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int caseid, tcase;
	cin >> caseid >> tcase;
	if (caseid >= 15) while (tcase--) main2();
	else while (tcase--) main1();
	return 0;
}
