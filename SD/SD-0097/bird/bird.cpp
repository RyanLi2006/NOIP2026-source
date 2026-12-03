#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
#define int long long 
const int mod = 1e9 + 7;
int c, t;
int n, P;
int p[N];
int a[N], b[N][N];
int cnt;
bool vis[N];
int fp(int a, int b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) {
			res = res*a % mod; 
		}
		a = a * a % mod;
	}
	return res;
}
void dfs2(int k, int e) {
	if (k > e) {
		ht h = 0;
		for (int i = 1; i <= n; i++) {
			h = h * base + b[i];
		}
		if (s.count(h)) {
			return;
		}
		s[h] = 1;
		int res = 0;
		for (int i = 1; i <= n; i++) {
			cout << b[i] << ' ';
			res += b[i];
		}
		cout << endl;
		cnt++;
		ans += fp(P, res);
		return;
	}
	for (int i = 1; i <= p[i]; i++) {
		for (int j = p[i]; j <= n; j++) {
			dfs2(k + 1);
		}
	}
}
const int base = 131;
using ht = unsigned long long;
unordered_map<ht, bool> s;
int ans = 0;
void dfs(int k) {
	dfs2(1, k - 1);
	for (int i = 1; i <= n; i++) {
		if (vis[i]) continue;
		p[k] = i;
		vis[i] = 1;
		dfs(k + 1);
		vis[i] = 0;
	}
}
signed main() {
	cin >> c >> t;
	while (t--) {
		cin >> n >> P;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cnt = ans = 0;
		dfs(1);
		cout << cnt << endl;
		cout << "-" << ans << endl;
	}
	return 0;
}
