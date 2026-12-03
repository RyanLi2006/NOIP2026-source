#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 20, mod = 1e9 + 7;
int c, T, a[N], n, p, ans;
map<int, bool> mp;
int ksm(int x, int k) {
	int ans = 1;
	while(k) {
		if(k & 1) ans = ans * x % mod;
		x = x * x % mod, k >>= 1;
	}
	return ans;
}
void add(int &x, int y) { x += y, (x >= mod) && (x -= mod);}
void dfs() {
	int hs = 0, sum = 0;
	for(int i = 1; i <= n; i++) hs = (hs * 13331 + a[i]) % mod, add(sum, a[i]);
	if(mp.count(hs)) return;
	mp[hs] = 1, add(ans, ksm(p, sum)); 
	int b[N]; for(int i = 1; i <= n; i++) b[i] = a[i];
	for(int i = 1; i <= n; i++) {
		for(int l = 1; l <= i; l++) {
			for(int r = i; r <= n; r++) {
				for(int j = l; j <= r; j++) a[j] = i;
				dfs();
				for(int j = l; j <= r; j++) a[j] = b[j];
			}
		}
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> n >> p, ans = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		dfs();
		cout << ans << '\n';
		mp.clear();
	}
	return 0;
}
