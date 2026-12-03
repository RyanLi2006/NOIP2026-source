#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn = 8, mod = 1e9 + 7, maxS = 6e6 + 7;
ll qpw(ll a, ll b, ll p) {
	ll ans = 1; a %= p;
	while(b) {
		if(b & 1) ans = ans * a % mod;
		b >>= 1, a = a * a % mod;
	}
	return ans;
}
int n, p, a[maxn];
bool vis[maxS];
ll ans;
void cal() {
	int sum = 0;
	for(int i = 1; i <= n; i++) sum += a[i];
	ans = (ans + qpw(p, sum, mod)) % mod;
}
void dfs(int S) {
	if(vis[S]) return;
	vis[S] = 1;
	cal();
	
	int b[n];
	for(int i = 1; i <= n; i++) b[i] = a[i];
	for(int i = 1; i <= n; i++) {
		for(int l = 1; l <= i; l++) for(int r = i; r <= n; r++) {
			for(int j = l; j <= r; j++) a[j] = i;
			int T = 0;
			for(int j = 1; j <= n; j++) T = T * 10 + a[j];
			dfs(T);
			for(int j = l; j <= r; j++) a[j] = b[j];
		}
	}
}
void solve() {
	memset(vis, 0, sizeof(vis));
	
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	
	int S = 0;
	for(int i = 1; i <= n; i++) S = S * 10 + a[i];
	ans = 0, dfs(S);
	cout << ans << "\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while(t--) solve();
	return 0;
}
