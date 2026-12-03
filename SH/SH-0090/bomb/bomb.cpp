#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
ll C, T, n, q, a[N], b[N], u[N], v[N], w[N], r[N];

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while (T --) {
		cin >> n >> q;
		ll mx = 1e9;
		for (int i = 1; i <= n; ++ i) {
			cin >> a[i] >> b[i];
			mx = min(mx, b[i]);
		}
		for (int i = 1; i < n; ++ i)
			cin >> u[i] >> v[i];
		for (int i = 1; i <= q; ++ i) {
			cin >> w[i] >> r[i];
			ll ans = mx - w[i] * r[i];
			cout << ans << "\n";
		}
	}
	return 0;
} 
