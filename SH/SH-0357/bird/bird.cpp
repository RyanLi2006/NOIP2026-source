#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 600009, P = 1e9 + 7;

int b[N], n, p, a[N], ans;

void dfs(int pos) {
//	cout << pos << endl;
	if (pos == n + 1) {
		for (int i = 1; i <= n; ++ i) {
			if (b[i] == a[i]) continue;
			if (b[i] > i) {
				for (int j = i + 1; j <= b[i]; ++ j)
					if (b[j] <= i) return;
			}
			if (b[i] < i) {
				for (int j = b[i] + 1; j <= i; ++ j)
					if (b[j] >= i) return;
			}
		}
		int s = 0, tmp = 1;
		for (int i = 1; i <= n; ++ i) s += b[i];
		while (s --) tmp = (tmp * p) % P;
		ans = (ans + tmp) % P;
		for (int i = 1 ;i <= n; ++ i) cout << b[i] << " : "; cout << endl;
		cout << tmp << " " << ans <<endl;
		return;
	}
	
	b[pos] = a[pos];
	dfs(pos + 1);
	for (int i = n; i >= 1; -- i) {
		b[pos] = i;
		if (b[pos] == a[pos]) continue;
		dfs(pos + 1);
	}
}

void solve() {
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	dfs(1);
	cout << ans << endl;
	return;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t --) {
		solve();
	}
	return 0;
}
