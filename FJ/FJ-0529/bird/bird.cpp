#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 15, mod = 1e9 + 7;

int c, T, n, p, a[N], b[N], l[N], r[N], ans = 0;
bool chg[N];
map<string, bool> mp;

int power(int a, int b) {
	int ans = 1;
	for (; b; a = a * a % mod, b >>= 1) if (b & 1) ans = ans * a % mod;
	return ans;
}

void dfs2(int x) {
	if (x > n) {
		for (int i = 1; i <= n; ++i) l[i] = n + 1, r[i] = 0;
		string s = "";
		for (int i = 1; i <= n; ++i) {
			s += b[i] + '0';
			if (chg[i]) {
				l[b[i]] = min(l[b[i]], i);
				r[b[i]] = max(r[b[i]], i);
			}
		}
		for (int i = 1; i <= n; ++i) {
			if (!chg[i]) {
				for (int j = 1; j <= n; ++j) {
					if (i == j) continue;
					if (i < j && l[j] < i) return;
					if (j < i && r[j] > i) return;
				}
			} else {
				for (int j = 1; j <= n; ++j) {
					if (i == j) continue;
					if (l[i] <= l[j] && r[i] <= r[j] && r[i] >= l[j]) return;
				}
			}
		}
		if (mp[s]) return;
		mp[s] = 1;
		int sum = 0;
		for (int i = 1; i <= n; ++i) {
			sum += b[i];
//			if (T == 1) cout << b[i] << ' ';
		}
//		if (T == 1) cout << '\n';
		ans = (ans + power(p, sum)) % mod;
		return;
	}
	if (chg[x]) {
		for (int i = 1; i <= n; ++i) {
			b[x] = i;
			dfs2(x + 1);
		}
	} else {
		b[x] = a[x];
		dfs2(x + 1);
	}
	return;
}

void dfs1(int x) {
	if (x > n) {
		dfs2(1);
		return;
	}
	chg[x] = 0;
	dfs1(x + 1);
	chg[x] = 1;
	dfs1(x + 1);
	return;
}

void solve() {
	mp.clear();
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	dfs1(1);
	cout << ans << '\n';
	return;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T--; solve());
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
