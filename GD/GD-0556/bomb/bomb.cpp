#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll N = 2e5 + 10;
ll c, t, n, q, w, r, mx;
array<ll, N> a, b;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		mx = 0;
		for(ll i = 1; i <= n; i++) {
			cin >> a[i] >> ' ' >> b[i];
			mx = max(mx, b[i]);
		}
		for(ll i = 1, u, v; i < n; i++) {
			cin >> u >> v;
		}
		for(ll i = 1; i <= n; i++) {
			ll w, r;
			cin >> w >> r;
			cout << mx << " \n"[i == n];
		}
	}
}

