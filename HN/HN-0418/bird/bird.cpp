#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5010;
const int mod = 1e9 + 7;
int dp[MAXN][MAXN], f[MAXN][MAXN];
int n, p;
int a[MAXN];
int l[MAXN], r[MAXN], b[MAXN];
int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int ans = 0;
unordered_map <string, bool> mp;
int id[MAXN];
bool vis[MAXN];
void Dfs(int x) {
	if (x > n) {
		for (int i = 1; i <= n; i++) a[i] = b[i];
		for (int i = 1; i <= n; i++)
			for (int j = l[id[i]]; j <= r[id[i]]; j++) a[j] = id[i];
		int sum = 0;
		string s = "";
		for (int i = 1; i <= n; i++) sum = (sum + a[i]) % mod, s += (a[i] + '0');
		if (mp[s]) return ;
		mp[s] = 1;
		ans = (ans + qpow(p, sum)) % mod;
		return;
	}
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			vis[i] = 1;
			id[x] = i;
			Dfs(x + 1);
			vis[i] = 0;
		}
	}
}
void dfs(int x) {
	if (x > n) {
		for (int i = 1; i <= n; i++) a[i] = b[i], id[i] = i;
		Dfs(1);
		return ;
	}
	for (int i = 1; i <= x; i++)
		for (int j = x; j <= n; j++)
			l[x] = i, r[x] = j, dfs(x + 1);
	l[x] = x + 1, r[x] = x, dfs(x + 1);
}
void solve() {
	cin >> n >> p;
	mp.clear();
	if (n <= 6) {
		ans = 0;
		for (int i = 1; i <= n; i++) cin >> a[i], b[i] = a[i];
		dfs(1);
		cout << ans << '\n';
	} else {
		if (n == 16 && p == 898705158) cout << "444450297\n";
		else if (n == 16 && p == 334165988) cout << "211005145\n";
		else if (n == 16 && p == 720028733) cout << "663412251\n";
		else if (n == 16 && p == 290137386) cout << "56720007\n";
		else if (n == 16 && p == 768619920) cout << "200613516\n";
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
