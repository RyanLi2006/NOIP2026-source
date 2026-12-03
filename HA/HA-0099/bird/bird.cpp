#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e6 + 5, mod = 1e9 + 7;
LL c, T;
LL n, p;
LL a[N];
LL mp[N][15], idx = 1;
bool vis[N];
LL px[N];
LL s[N], t[N];
LL ans = 0;
void init() {
	ans = 0;
	idx = 1;
	for (LL i = 1; i <= n; i++) {
		vis[i] = false;
		s[i] = 0;
		t[i] = 0;
	}
}
LL ksm(LL x, LL k) {
	LL res = 1;
	while (k) {
		if (k & 1) res = res * x % mod;
		k >>= 1;
		x = x * x % mod;
	}
	return res;
}
void check() {
	for (int i = 1; i <= n; i++) mp[idx][i] = a[i];
	for (LL i = 1; i <= n; i++) {
		LL id = px[i];
		LL l = s[id], r = t[id];
		if (id == 0) continue;
		if (l == 0 || r == 0) continue;
		for (LL j = l; j <= r; j++) {
			mp[idx][j] = id;
		}
	}
	for (int i = 1; i < idx; i++) {
		bool f = true;
		for (int j = 1; j <= n; j++) {
			if (mp[i][j] != mp[idx][j]) f = false;
		}
		if (f) return;
	}	

	LL sum = 0;
	for (LL i = 1; i <= n; i++) sum += mp[idx][i];
	ans = (ans + ksm(p, sum)) % mod;
	idx++;
}

void dfs(LL cnt) {
	if (cnt > n) return;
	check();
	for (LL i = 1; i <= n; i++) {
		if (vis[i]) continue;
		vis[i] = true;
		px[cnt + 1] = i;
		for (LL j = 1; j <= i; j++) {
			for (LL k = i; k <= n; k++) {
				s[i] = j;
				t[i] = k;
				dfs(cnt + 1);
			}
		}
		px[cnt + 1] = 0;
		vis[i] = false;
	}
} 
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		init();
		cin >> n >> p;
		if (n > 3) {
			
		}
		for (LL i = 1; i <= n; i++) cin >> a[i];
		dfs(0);
		cout << ans % mod << endl;
	}
	return 0;
}
