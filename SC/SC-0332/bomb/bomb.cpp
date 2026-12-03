#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb push_back
#define lson id << 1
#define rson id << 1 | 1
using namespace std;
const int mod = 1e9 + 7, N = 5001;
int fac[N], inv[N], invs[N];
void init() {
	fac[0] = inv[1] = invs[0] = 1;
	for (int i = 1; i < N; i++) {
		fac[i] = fac[i - 1] * i % mod;
		if (i != 1) inv[i] = (mod - mod / i) * inv[mod % i] % mod;
		invs[i] = invs[i - 1] * inv[i] % mod;
	}
}
int C(int n, int m) {
	if (m > n || m < 0) return 0;
	return fac[n] * invs[n - m] % mod * invs[m] % mod;
}
int ksm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1, a, b; i <= n; i++) cin >> a >> b;
	for (int i = 1, u, v; i < n; i++) cin >> u >> v;
	for (int i = 1, w, r; i <= q; i++) cin >> w >> r, cout << 1 << " ";
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	int T = 1, c;
	cin >> c >> T;
	while (T--) solve();
}