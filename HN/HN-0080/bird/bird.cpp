#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5e3 + 5, mod = 1e9 + 7;
int vis[N],a[N],b[N],pw[N*N];
int ans = 0,n,p,op,T;
int cheke () {
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (vis[i] || i == b[i] ) continue;
		if (b[i] < i) 
			for (int j = b[i]; j <= i - 1; j++) 
				if (!vis[j] && b[j] >= i)
					return 0;
		else 
			for (int j = i + 1; j <= b[i]; j++) 
				if (!vis[j] && b[j] <= i)
					return 0;
	}
	int sum = 0;
	for (int i = 1; i <= n; i++) sum += b[i];
	return pw[sum];
}
void dfs (int u) {
	if (u == n + 1) return ans += cheke(), void();	
	vis[u] = 1, b[u] = a[u], dfs(u + 1);
	for (int i = 1; i <= n; i++) {
		if (i == a[u]) continue;
		vis[u] = 0, b[u] = i, dfs(u + 1);
	}
}
void work () {
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i-1] * p % mod;
	dfs(1);	
	cout << ans << '\n';
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird1.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> op >> T;
	while (T--) work();
	return 0;
}