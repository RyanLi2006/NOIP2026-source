#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN  = 5e3 + 7;
const int Mod = 1e9 + 7;
const int base = 31;
const int mod = 998244353;
int c, t, n, p, sum, ans;
int a[MAXN], pw[MAXN];
map<int, bool> mp;
int qpow(int a, int b, int c) {
	int res = 1, bas = a;
	while (b) {
		if (b & 1) res = (res * bas) % c;
		bas = bas * bas % c;
		b /= 2;
	}
	return res;
}
void dfs() {
	int b[MAXN] = {0};
	for (int i = 1; i <= n; i++) b[i] = a[i];
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			for (int k = i; k <= j; k++) {
				for (int w = i; w <= j; w++) a[w] = k;
				int hash = 0;
				for (int w = 1; w <= n; w++) hash = (hash * base + a[w]) % mod;
				if (mp[hash] == true) continue;
				mp[hash] = true;
				sum = 0;
				for (int w = 1; w <= n; w++) sum += a[w];
				ans = (ans + pw[sum]) % mod;
				dfs();
				for (int w = 1; w <= n; w++) a[w] = b[w];
 			}
		}
	}
	return;
}
void init(int x) {
	pw[0] = 1;
	for (int i = 1; i < MAXN; i++) pw[i] = pw[i - 1] * x % mod;
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		sum = ans = 0;
		mp.clear();
		cin >> n >> p;
		init(p);
		for (int i = 1; i <= n; i++) cin >> a[i];
		int hash = 0;
		for (int i = 1; i <= n; i++) {
			hash = (hash * base + a[i]) % mod;
			sum += a[i];
		}
		ans = (ans + pw[sum]) % mod;		
		mp[hash] = true;
		dfs();
		cout << ans << "\n";
	}
	return 0;
}
