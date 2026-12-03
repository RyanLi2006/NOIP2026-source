#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;

const int N = 11;
int n, p, ans = 0, c[N], a[N];

bool check(int l, int r) {
	if (l > r) return 1;
	for (int i = l; i <= r; i++) {
		if (c[i] == i) continue;
		if (l == 1 && r == n && a[i]==c[i]) continue;
		if (c[i] <= l) {
			bool vis = check(c[i]+1,l-1);
			if (!vis) return 0;
		} else {
			bool vis = check(l+1,c[i]-1);
			if (!vis) return 0;
		}
	}
	return 1;
}
int qpow(int n, int m) {
	int res = 1, po = n;
	while (m) {
		if (m&1) res=res*po%mod;
		po = po*po % mod;
		m >>= 1;
	}
	return res;
}
void dfs(int x) {
	if (x > n) {
		if (check(1,n)) {
			int sum = 0;
			for (int i = 1; i <= n; i++) sum += c[i];
			ans = (ans+qpow(p,ans)) % mod;
		}
		return;
	}
	for (int i = 1; i <= n; i++) {
		c[x] = i;
		dfs(x+1);
	} 
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	dfs(1);
	cout << ans << "\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
 
