#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

const int mod = 1e9 + 7;
int C, T, n, p, a[5005], ans;
int s[5005];
int ksm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return res;
}
void dfs(int x) {
	if (x == (n + 1)) {
		bool flag = 1;
		for (int i = 1; i <= n; i++) {
			for (int j = i + 1; j <= n; j++) {
				if (s[i] == a[i] && s[j] == a[j]) continue;
				if (s[i] >= j && s[j] <= i) {
					flag = 0;
				}
			}
		}
		int sum = 0;
		for (int i = 1; i <= n; i++) sum += s[i];
		if (flag) ans = (ans + ksm(p, sum)) % mod;
		return ;
	}
	for (int i = 0; i <= n; i++) {
		s[x] = i;
		if (!a[x] || i) dfs(x + 1);
	}
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	ans = 0;
	dfs(1);
	cout << ans << endl;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
