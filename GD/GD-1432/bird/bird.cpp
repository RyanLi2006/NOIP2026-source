#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N = 5e3 + 10, mod = 1e9 + 7, M = 6e6 + 10;

int n, p, ans, a[N], b[N];

int ksm(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1)
			res = (res * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}

bool vis[M];

void dfs(int step) {
	int s = 0, ss = 0;
	for (int i = 1; i <= n; i++)
		s += b[i], ss += (b[i] * ksm(n + 1, i - 1));
	if (!vis[ss])
		ans += ksm(p, s), ans %= mod, vis[ss] = 1;
	
	if (step == n + 1) {
		return ;
	}
	
	vector<int> tmp;
	tmp.push_back(0);
	
	for (int i = 1; i <= n; i++)
		tmp.push_back(b[i]);
	
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) {
			for (int r = i; r <= n; r++) {
				for (int j = l; j <= r; j++)
					b[j] = i;
				dfs(step + 1);
				for (int j = l; j <= r; j++)
					b[j] = tmp[j];
			}
		}
	}
		
}

void solve() {
	ans = 0;
	memset(vis, 0, sizeof vis);
	
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	
	for (int i = 1; i <= n; i++)
		b[i] = a[i];
	
	dfs(1);
	
	cout << ans << "\n";
}

signed main() {

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--)
		solve();
	
	return 0;
}
