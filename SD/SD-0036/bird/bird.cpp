#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#define int long long
using namespace std;

int c, T;

using i8 = char;
using u8 = unsigned char;
using i16 = short;
using u16 = unsigned short;
using i32 = signed;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

constexpr int mod = 1e9 + 7;
constexpr int inf = 2e18;

inline int power(int a, int b, int c) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % c;
		a = a * a % c, b >>= 1;
	} return res;
}

inline int inversion(int x) {
	return power(x, mod - 2, mod);
}

namespace Solver {
	inline int lcm(int a, int b) {
		return a / __gcd(a, b) * b;
	}
	
	constexpr int N = 1000010;
	
	int a[N], res, n, p, pwr[N];
	
	inline u64 make() {
		u64 hh = 0;
		for (int i = 1; i <= n; ++i) hh = hh * 131 + a[i];
		return hh;
	}
	
	__gnu_pbds::gp_hash_table<u64, u8> mp;
	
	int buc[N];
	
	inline void dfs() {
		u64 hh = make();
		if (mp.find(hh) != mp.end()) return;
		mp[hh] = 1;
		int sum = accumulate(a + 1, a + n + 1, 0ll);
		res += pwr[sum], ++buc[sum];
//		cerr << "sum = " << sum << '\n';
		if (res >= mod) res -= mod;
		for (int i = 1; i <= n; ++i)
			for (int j = 1; j <= i; ++j)
				for (int k = i; k <= n; ++k) {
					int b[18];
					for (int p = j; p <= k; ++p) b[p] = a[p];
					for (int p = j; p <= k; ++p) a[p] = i;
					dfs();
					for (int p = j; p <= k; ++p) a[p] = b[p];
				}
	}
	
	inline void solve(int tcid) {
		cin >> n >> p;
		pwr[0] = 1;
		for (int i = 0; i <= n * n; ++i) buc[i] = 0;
		for (int i = 1; i <= n * n; ++i) pwr[i] = pwr[i - 1] * p % mod;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		if (c <= 2 || 1) {
			mp.clear(), res = 0, dfs();
			cout << res << '\n';
		} else {
		}
//		for (int i = 0; i <= n * n; ++i) cout << buc[i] << ' ';
//		cout << '\n';
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cout << fixed << setprecision(15);
	cin.tie(0)->sync_with_stdio(false);
	cin >> c >> T;
	for (int i = 1; i <= T; ++i) Solver::solve(i);
	return 0;
}


/*

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/


/*

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/

