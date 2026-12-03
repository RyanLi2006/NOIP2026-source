#include <bits/stdc++.h>
#define int long long
#define r(x) for (int i = 1; i <= x; i++)
#define rep(i, a, b) for (int i = a; i <= b; i++)
#define reb(i, a, b) for (int i = a;  i >= b; i--)
using namespace std;

const int N = 510, P = 1e9 + 7;
int c, t, n, p, a[N], pos[N], ans, cnt[N];
int pw[N], b[10], l[N], r[N], flag[N];
unordered_map<unsigned int, bool> mp, emp;

void dfs(int x) {
	if (x > n) {
		memset(b, 0, sizeof b);
		r(n) b[i] = a[i];
		r(n) rep(j, l[i], r[i]) {
			if (b[j] && !pos[i]) continue;
			b[j] = pos[i];
		}
		int sm = 0; unsigned int hs = 0;
		r(n) sm += b[i], hs = hs * 131 + b[i];
		if (!mp.count(hs))
			ans += pw[sm], ans %= P, mp[hs] = 1, cnt[sm]++;
		return;
	}
	pos[x] = l[x] = r[x] = 0, dfs(x + 1);
	r(n) if (!flag[i]) {
		flag[i] = 1, pos[x] = i;
		rep(ii, 1, n) rep(jj, ii, n) {
			if (jj < i || ii > i) continue;
			l[x] = ii, r[x] = jj, dfs(x + 1);
		}
		flag[i] = 0;
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p, mp = emp, pw[0] = 1;
		r(n * n) pw[i] = pw[i - 1] * p % P;
		r(n) cin >> a[i];
		ans = 0, dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
