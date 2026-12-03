#include <bits/stdc++.h>
using namespace std;
int cid, T, a, b, p[20], f[20], k;
long long ans;
void dfs(int x, int v) {
	if(x > k) {
		int x = (a - 1) / v + 1;
		long long t = 1ll * x * v - a;
		ans = min(ans, 1ll * (a + t) / v * (b + t));
		return;
	}
	dfs(x + 1, v); 
	for(int i = 1; i <= f[x]; i ++) {
		v *= p[x];
		dfs(x + 1, v);
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T --) {
		cin >> a >> b;
		if(a < b) swap(a, b);
		int d = a - b;
		k = 0, ans = 1ll * a * b;
		if(a == b) ans = a;
		for(int i = 2; i * i <= d; i ++) {
			if(d % i == 0) {
				p[++ k] = i, f[k] = 0;
				while(d % i == 0) d /= i, ++ f[k];
			}
		}
		if(d > 1) p[++ k] = d, f[k] = 1;
		dfs(1, 1);
		cout << ans << "\n";
	} 
}