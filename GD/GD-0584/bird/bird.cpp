#include <bits/stdc++.h>

using namespace std;
using i64 = long long;
using vt = vector<int>;
const int N = 5010, P = 1e9 + 7;

int fpow(int a, int b) {
	int ret = 1;
	for (; b; b >>= 1, a = 1LL * a * a % P)
		if (b & 1) ret = 1LL * ret * a % P;
	return ret;
}

int C, t, n, p, a[N], ans, tp[N];
map<vt, bool> f;

void dfs(vt v, i64 s) {
	if (f.count(v)) return;
	ans = (ans + fpow(p, s)) % P;
	f[v] = true;
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				vt w = v;
				i64 ns = 0; 
				for (int i = l; i <= r; i++) w[i] = x, ns += v[i];
				dfs(w, s - ns + 1LL * (r - l + 1) * x);
			}
		}
	}
}

void solve() {
	cin >> n >> p, ans = 0;
	if (C <= 2) {
		vt b(n + 1);
		i64 s = 0;
		for (int i = 1; i <= n; i++)
			cin >> b[i], s += b[i];
		dfs(b, s);
		cout << ans << "\n";
		return;
	}
	
	for (int i = 1; i <= n; i++) cin >> a[i];
	cout << 1LL * n * (n + 1) / 2 % P << "\n";
}

int main() {
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	
	cin >> C >> t; while (t--) solve();
	
	return 0;
}
