#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int cid, T, n, p;
int a[N];

inline int qmi(int a, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res = res * 1ll * a % mod;
		a = a * 1ll * a % mod, k >>= 1;
	} return res;
}

unordered_map< int, int > mp;
long long ans;
//int cnt[N];
void dfs() {
	int x = 0, sum = 0; for (int i = 1; i <= n; i++) x = (x << 1) + (x << 3) + a[i], sum += a[i];
	if (mp[x]) return;
	(ans += qmi(p, sum)) %= mod, mp[x] = 1;
	int b[15];
	for (int l = 1; l <= n; l++)
		for (int x = l; x <= n; x++)
			for (int r = x; r <= n; r++) {
				for (int i = l; i <= r; i++) b[i] = a[i], a[i] = x;
				dfs();
				for (int i = l; i <= r; i++) a[i] = b[i];
			}
}

void solve() {
	scanf("%d%d", &n, &p), ans = 0, mp.clear();
//	for (int i = 0; i <= n; i++) cnt[i] = 0;
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	dfs();
	printf("%lld\n", ans);
//	for (int i = 0; i <= n; i++) cout << '\t' << i << ' ' << cnt[i] << endl;
}

int main() {
//	freopen("bird1.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &cid, &T);
	while (T--) solve();
	return 0;
}
