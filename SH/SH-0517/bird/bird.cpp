#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

#define fi first
#define se second

const int N = 5011;
const ll p = (ll)1e9 + 7;
const ll p1 = (ll)1e9 + 7, base1 = 101;
const ll p2 = 998244353, base2 = 131;
int n, a[N], m, per[N], d[N], mid[1000];
ll k, pw[N], ans;
pair<int, int> c[1000];
unordered_map<ll, bool> mp;
bool b[N];

inline void dfs2(int i) {
	if (i == m + 1) {
		for (int j = 1; j <= n; j++)
			d[j] = a[j];
		for (int j = 1; j <= m; j++)
			for (int l = c[per[j]].fi; l <= c[per[j]].se; l++)
				if (mid[per[j]])
					d[l] = mid[per[j]];
		ll hs1 = 0, hs2 = 0;
		int cnt = 0;
		for (int j = 1; j <= n; j++) {
			hs1 = hs1 * base1 % p1 + (ll)d[j], hs1 %= p1;
			hs2 = hs2 * base2 % p2 + (ll)d[j], hs2 %= p2;
			cnt += d[j];
		}
		ll hs = ((hs1 << 30) | hs2);
		if (mp.find(hs) == mp.end())
			ans += pw[cnt], ans %= p;
		mp[hs] = 1;
		return;
	}
	mid[i] = 0;
	dfs2(i + 1);
	for (int j = c[i].fi; j <= c[i].se; j++) {
		mid[i] = j;
		dfs2(i + 1);
	}
}

inline void dfs1(int i) {
	if (i == m + 1) {
		dfs2(1);
		return;
	}
	for (int j = 1; j<= m; j++)
		if(!b[j]) {
			b[j] = 1;
			per[i] = j;
			dfs1(i + 1);
			b[j] = 0;
		}
}

inline void solve() {
	scanf("%d%d", &n, &k);
	m = 0;
	pw[0] = 1;
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	int nn = n * n;
	for (int i = 1; i<= nn; i++)
		pw[i] = pw[i - 1] * k % p;
	for (int i = 1; i <= n; i++)
		for (int j = i; j <= n; j++)
			c[++m] = {i, j}, b[m] = 0;
	mp.clear();
	ans = 0;
	dfs1(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--)
		solve();
	return 0;
}
