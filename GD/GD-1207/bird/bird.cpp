#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 110, mod = 1e9 + 7;
int qpow(int a, int b) {
	a %= mod;
	if (b == 0) return 1;
	int res = qpow(a, b / 2);
	if (b % 2 == 0) return res * res % mod;
	return res * res % mod * a % mod;
}
int a[N], b[N], n, p, no[N][N], no1[N][N], sum;
void dfs(int u) {
	if (u == n + 1) {
		int cnt = 0;
		for (int i = 1; i <= n; i++) cnt += b[i];
		sum = (qpow(p, cnt) + sum) % mod;
//		for (int i = 1; i <= n; i++) cout << b[i] << " ";
//		cout << '\n';
		return;
	}
	for (int i = 0; i <= n; i++) {
		if (no[u][i]) continue;
		if (a[u] != 0 && i == 0) continue;
		if (i == b[b[i]] && b[i] != b[b[i]] && i != u && a[u] != i && i != 0) continue;
		if (b[b[i]] != b[i] && b[b[i]] > u) continue;
		b[u] = i;
		vector<pair<int, int>> v;
		v.clear();
		if (b[u] != a[u]) {
			for (int j = u + 1; j <= i; j++) {
				for (int k = 0; k <= u; k++) {
					if (!no[j][k]) {
						v.push_back({j, k});
						no[j][k] = true;
					}
				}
			}
		}
		dfs(u + 1);
		for (auto x : v) no[x.first][x.second] = false;
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sum = 0;
		memset(no, 0, sizeof(no));
		memset(no1, 0, sizeof(no1));
		memset(b, 0, sizeof(b));
		dfs(1);
		cout << sum << '\n';
	}
	return 0;
}
