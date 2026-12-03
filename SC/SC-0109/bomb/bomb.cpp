#include<bits/stdc++.h>
#define ll long long
#define int ll
#define el cout<<"\n"
#define pii
using namespace std;
const int N = 200010;
int c, T = 1, n, q, a[N], b[N], u[N], v[N], w[N], r[N], m[N], ans;
void init() {
}
void solve() {
	init();
	cin >> n >> q;
	ans = 1000000000;
	for (int i = 1; i <= n; i++)m[i] = 0;
	for (int i = 1; i <= n; i++)cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++)cin >> u[i] >> v[i];
	int f = 0;
	for (int i = n; i; i--)
		m[i] = max(m[i + 1], b[i]);
	for (int i = 1; i <= q; i++) {
		cin >> w[i] >> r[i];
		for (int i = 0; i + w[i] <= n + 1; i++) {
			f = max(f, b[i]);
			ans = min(ans, max(f, m[i + w[i]]));
		}
		cout << ans << " ";
	}
	el;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> T;
	while (T--)solve();
	return 0;
}