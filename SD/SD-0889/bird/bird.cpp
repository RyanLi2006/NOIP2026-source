#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int M = 5e3 + 10;
const LL P = 1e9 + 7;
int _, t, n, p, a[M], x[M], ans;
LL pw[M];
bool check() {
	for (int i = 1; i <= n; i++) {
		if (x[i] == 0 && a[i] > 0) return false;
		if (x[i] == a[i] || x[i] == 0) continue;
		if (x[x[i]] == i && x[i] != i) return false;
		if (x[x[i]] == 0) return false;
		if (i > 2 && x[x[i]] != x[i]) {
			bool f = 1;
			int u = x[x[i]];
			while (u != x[i]) {
				if (x[u] != a[u]) {
					f = 0; break;
				}
				if (u == 0) return false;
				u = x[u];
			}
			if (f) return false;
		}
		for (int j = min(i, x[i]) + 1; j <= max(i, x[i]) - 1; j++) {
			if (!x[j] || x[j] == i) return false;
		}
	}
	return true;
}
void dfs(int pos, int sum) {
	if (pos == n + 1) {
		if (check()) (ans += pw[sum]) %= P;
		return ;
	}
	for (int i = 0; i <= n; i++) {
		x[pos] = i, dfs(pos + 1, sum + i);
	}
}
void solve() {
	cin >> n >> p;
	pw[0] = 1, ans = 0;
	for (int i = 1; i <= n * n; i++) {
		pw[i] = pw[i - 1] * p % P;
	}
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	dfs(1, 0);
	cout << ans << endl;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> _ >> t;
	while (t--) {
		solve();
	}
	return 0;
}
