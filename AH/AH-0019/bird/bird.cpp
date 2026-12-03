#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 5;
const long long MOD = 1e9 + 7;

int c, t, n, vis[7][7][7], che[7][7][7][7][7][7];
long long p, a[N], ans;

long long power(long long x, long long y) {
	if (y == 0)	return 1;
	if (y == 1)	return x;
	long long res = power(x, y / 2) % MOD;
	return res * res % MOD * (y % 2 == 0 ? 1 : x) % MOD;
}

void dfs() {
	long long sum = 0;
	for (int i = 1; i <= n; i++)	sum += a[i];
	if (!che[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]) {
		che[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]] = 1, ans += power(p, sum), ans %= MOD;
	} else	return ;
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				vis[l][r][x]++;
				int b[7];
				for (int i = l; i <= r; i++)	b[i] = a[i], a[i] = x;
				if (vis[l][r][x] <= n * n * n * n * n * n)	dfs();
				vis[l][r][x]--;
				for (int i = l; i <= r; i++)	a[i] = b[i];
			}
		}
	}
	return ;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> t;
	while (t--) {
		memset(vis, 0, sizeof(vis));
		memset(che, 0, sizeof(che));
		for (int i = 0; i <= 6; i++)	a[i] = 0;
		cin >> n >> p;
		p %= MOD;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		ans = 0;
		dfs();
		cout << ans << "\n";
	}
	
	return 0;
}
