#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> Pii;
#define fst first
#define snd second
#define pb push_back
#define rep(T, i, a, b) for (T i = T(a); i <= T(b); ++i)
#define per(T, i, a, b) for (T i = T(a); i >= T(b); --i)

namespace gdb7 {
	constexpr LL MOD = 1e9 + 7;
	int a[5010], bak[5010], n, p;
	bool flg[5010];
	LL ans;
	LL qpow(LL a, LL b) {
		LL ans = 1;
		a %= MOD;
		while (b) {
			if (b & 1) ans = ans * a % MOD;
			a = a * a % MOD;
			b >>= 1;
		}
		return ans;
	}
	unordered_set<unsigned long long> s;
	void dfs(int pos) {
		if (pos == n + 1) {
			LL sum = 0;
			unsigned long long hash = 0;
			rep (int, i, 1, n) {
				sum += a[i];
				hash = hash * 13131 + a[i];
			}
			if (s.count(hash)) return ;
			s.insert(hash);
			ans = (ans + qpow(p, sum)) % MOD;
			return ;
		}
		if (flg[pos]) {
			dfs(pos + 1);
		}
		flg[pos] = false;
		dfs(pos + 1);
		unordered_set<int> has;
		rep (int, i, 1, n) {
			rep (int, j, min(pos, i), max(pos, i)) {
				if (!flg[j]) a[j] = i, flg[j] = true, has.insert(j);
			}
			flg[pos] = true;
			dfs(pos + 1);
			flg[pos] = false;
			rep (int, j, min(pos, i), max(pos, i)) {
				if (has.count(j)) a[j] = bak[j], flg[j] = false;
			}
		}
	}
	signed main() {
		freopen("bird.in", "r", stdin);
		freopen("bird.out", "w", stdout);
		int c, t;
		cin >> c >> t;
		while (t--) {
			ans = 0;
			s.clear();
			cin >> n >> p;
			rep (int, i, 1, n) {
				cin >> a[i];
				bak[i] = a[i];
			}
			dfs(1);
			cout << ans << "\n";
		}
		return 0;
	}
};

signed main() {
	return gdb7::main();
}

