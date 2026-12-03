#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int n, q, a[N], x[N];
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1, b, y, r; i <= q; i++) {
		cin >> b >> y >> r;
		int pos = 1;
		for (; pos <= n && x[pos] <= y; pos++);
		int cnt = b, p = pos, lst = y;
		for (; p <= n && a[p] <= cnt && r >= x[p] - lst; p++) cnt += a[p], r -= x[p] - lst, lst = x[p];
		lst = x[pos];r -= x[p] - lst;
		if (p <= n && lst > 0) for (p = pos - 1; p && a[p] <= cnt && r >= lst - x[p]; p--) cnt += a[p], r -= lst - x[p], lst = x[p];
		cout << cnt << ' ';
	}
	for (int i = 1; i <= n; i++) a[i] = x[i] = 0;
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
