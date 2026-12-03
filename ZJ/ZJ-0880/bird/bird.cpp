#include <bits/stdc++.h>
using namespace std;

using i32 = int; using i64 = long long;
#define For(i, l, r) for (i32 i = (l); i <= (r); ++i)
#define Fep(i, l, r) for (i32 i = (l); i >= (r); --i)

const i32 mod = 1e9 + 7;
const i32 N = 5005;
i32 n, p;
i32 a[N];

namespace Sub1 {
	i32 s[100];
	i32 a[10];

	i64 ans = 0;


	inline i32 calc(i32* a, bool op = 0) {
		i32 v = 0, s = 0;
		For (i, 1, n) {
			if (op == 1) s += a[i];
			v = v * 7 + a[i];
		}
		if (op == 1) ans += ::Sub1::s[s];
		return v;
	}

	bool vis[100000];
	
	
	void dfs() {
		if (vis[calc(a)]) return ;
		vis[calc(a, 1)] = 1;

		i32 tmp[10];
		For (i, 1, n) tmp[i] = a[i];
		For (l, 1, n) For (r, l, n) For (x, l, r) {
			For (j, l, r) a[j] = x;
			dfs();
			For (i, l, r) a[i] = tmp[i];
		}
	}
	
	inline void solve() {
		cin >> n >> p;

		s[0] = 1; For (i, 1, 100) s[i] = 1ll * s[i - 1] * p % mod;

		For (i, 1, n) {
			cin >> a[i];
		}
		dfs();
		cout << ans << '\n';
		ans = 0;

		For (i, 0, 100000 - 1) vis[i] = 0;
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	i32 c, t; cin >> c >> t;
	while (t--) {
		if (c <= 2) Sub1::solve();
	}
}