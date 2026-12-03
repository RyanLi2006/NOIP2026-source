#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> v;
unordered_map<int, int> f;
int a, b, ans;

void fac(int x) {
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) {
			x /= i;
			f[i] = 1;
			v.emplace_back(i);
		}
		while (x % i == 0) {
			x /= i;
			f[i]++;
		}
	}
	if (x > 1) {
		f[x] = 1;
		v.emplace_back(x);
	}
}

void dfs(int step, int x) {
	if (step == v.size()) {
		int c = x - (a % x);
		if (c == x) c = 0;
		ans = min(ans, (a + c) * (b + c) / __gcd(a + c, b + c));
		return;
	}
	int nx = x;
	int cnt = f[v[step]];
	for (int i = 0; i <= cnt; i++) {
		dfs(step + 1, nx);
		nx *= v[step];
	}
}

void solve() {
	f.clear();
	v.clear();
	ans = LLONG_MAX;
	cin >> a >> b;
	if (a > b) swap(a, b);
	int m = b - a;
	if (m == 0) {
		cout << a << '\n';
		return;
	}
	fac(m);
	dfs(0, 1);
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
