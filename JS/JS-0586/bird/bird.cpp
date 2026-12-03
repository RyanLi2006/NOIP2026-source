#include<bits/stdc++.h>

using namespace std;

const int mod = 1000000007;

bool vis[266666];
int n, ct;

void dfs(int t) {
	if (vis[t]) return;
	vis[t] = 1;
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= i; j++)
			for (int k = i; k <= n; k++) {
				int tmp = t;
				for (int l = j; l <= k; l++)
					tmp = (tmp & ~(7 << ((l - 1) * 3))) | (i << ((l - 1) * 3));
				dfs(tmp);
			}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int _;
	cin >> _ >> _;
	while (_--) {
		int p;
		cin >> n >> p;
		int t = 0;
		for (int i = 0; i < n; i++) {
			int a;
			cin >> a;
			t |= (a << (i * 3));
		}
		memset(vis, 0, sizeof(vis));
		dfs(t);
		int ans = 0;
		for (int i = 0; i < (1 << (3 * n)); i++)
			if (vis[i]) {
				int s = 0;
				for (int j = 0; j < n; j++) s += ((i >> (3 * j)) & 7);
				int t = 1;
				while (s--) t = 1ll * t * p % mod;
				(ans += t) %= mod;
			}
		cout << ans << endl;
	}
}