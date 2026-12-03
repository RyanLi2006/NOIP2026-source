#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5010, mod = 1e9 + 7;
int cid, T, n, q, a[MAXN], til[MAXN], p[MAXN], k, ans;
map<int, bool>mp;
void dfs() {
	long long x = 0;
	for(int i = 1; i <= n; i ++) {
		x = x * (n + 1) + a[i];
	}
	if(mp.count(x)) return;
	mp[x] = 1;
	x = 0;
	for(int i = 1; i <= n; i ++) x += a[i];
	ans = (ans + til[x]) % mod;
	for(int i = 1; i <= n; i ++) {
		for(int j = 1; j <= i; j ++) for(int k = i; k <= n; k ++) {
			vector<int>p;
			for(int l = j; l <= k; l ++) p.push_back(a[l]), a[l] = i;
			dfs();
			for(int l = j; l <= k; l ++) a[l] = p[l - j];
		} 
	}
}
void ddfs(int x, int sum) {
	if(x == k) {
		ans = (ans + til[sum]) % mod;
		return;
	}
	for(int i = p[x]; i < p[x + 1]; i ++) {
		ddfs(x + 1, sum + (i - p[x]) * p[x] + (p[x + 1] - i - 1) * p[x + 1]);
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T --) {
		cin >> n >> q;ans = 0;til[0] = 1;mp.clear();
		for(int i = 1; i <= n * n; i ++) til[i] = 1ll * til[i - 1] * q % mod;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		if(cid == 3) {
			for(int s = 1; s < (1 << n); s ++) {
				k = 0;
				int sum = 0;
				for(int i = 1; i <= n; i ++) if(s >> (i - 1) & 1) {
					p[++ k] = i;
					sum += i;
				}
				for(int i = 1; i < p[1]; i ++) sum += p[1];
				for(int i = p[k] + 1; i <= n; i ++) sum += p[k];
				ddfs(1, sum);
			}
			cout << ans << "\n";
			continue;
		}
		dfs();
		cout << ans << "\n";
	} 
}