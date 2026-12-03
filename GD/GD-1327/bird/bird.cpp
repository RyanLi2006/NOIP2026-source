#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e3 + 10, Mod = 1e9 + 7;
int C, T, n, p, a[N], c[N][N], s[N][N];
int ans[N], res;
int Qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = (res * x) % Mod;
		x = (x * x) % Mod; y >>= 1;
	}
	return res;
}
void Dfs(int x) {
	if (x > n) {
		int sum = 0;
		vector<int> v;
		for (int i = 1; i <= n; i++) {
			sum += ans[i];
			if (ans[i] != a[i]) v.push_back(i);
		}
		for (int i = 1; i < (int)v.size(); i++)
			if (ans[v[i]] < ans[v[i - 1]]) return;
		res = (res + Qpow(p, sum)) % Mod;
		return;
	}
	for (int i = 0; i <= n; i++) { ans[x] = i; Dfs(x + 1); }
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> C >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (n <= 16) {
			res = 0;
			Dfs(1);
			cout << res << endl;
			continue;
		}
		for (int i = 1; i <= n; i++) s[1][i] = (s[1][i - 1] + Qpow(p, i)) % Mod;
		for (int i = 2; i <= n; i++) s[i][1] = (s[i - 1][1] * p) % Mod; 
		for (int i = 2; i <= n; i++) 
			for (int j = 2; j <= n; j++) 
				s[i][j] = (s[i][j - 1] + s[i - 1][j] * Qpow(p, j)) % Mod;
		int ans = 1;
		for (int i = 1; i <= n; i++) ans = (ans + s[i][n]) % Mod;
		cout << ans << endl;
	}
	return 0;
}
