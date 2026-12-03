#include <bits/extc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e3 + 10, MOD = 1e9 + 7, B = 67, M = 19260817;

int c, n, p, a[MAXN], per[MAXN];
ll ans;
__gnu_pbds::gp_hash_table<int, bool> mp;

ll qpow(ll x, ll y) {
	ll res = 1;
	for (; y; y >>= 1, (x *= x) %= MOD) {
		if (y & 1) (res *= x) %= MOD;
	}
	return res;
}

void dfs(int x) {
	if (x == n + 1) {
		ll h = 0;
		for (int i = 1; i <= n; i++) h = (h * B + a[i]) % M;
		if (mp.find(h) != mp.end()) return;
		mp[h] = 1;
		ll sum = 0;
		cout << '\n';
		for (int i = 1; i <= n; i++) sum += a[i];
		(ans += qpow(p, sum)) %= MOD;
		return;
	}
	dfs(x + 1);
	vector<int> b(n + 1);
	for (int i = 1; i <= n; i++) b[i] = a[i];
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			if (l > per[x] || r < per[x]) continue;
			for (int i = l; i <= r; i++) a[i] = per[x];
			dfs(x + 1);
			for (int i = l; i <= r; i++) a[i] = b[i];
		}
	}
}

void Solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; cin >> a[i++]);
	mp.clear();
	iota(per + 1, per + n + 1, 1);
	ans = 0;
	do dfs(1); while (next_permutation(per + 1, per + n + 1));
	cout << ans << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	for (cin >> c >> T; T--; Solve());
	return 0;
}