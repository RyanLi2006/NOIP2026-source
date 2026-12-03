#include <bits/stdc++.h>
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

constexpr int mod = 998244353;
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
	
	inline void solve() {
		int a, b; cin >> a >> b;
		int res = inf;
		vector<int> dv;
		int dlt = abs(a - b);
		if (!dlt) {
			cout << a << '\n';
			return;
		}
		for (int i = 1; i * i <= dlt; ++i)
			if (dlt % i == 0) {
				dv.emplace_back(i);
				if (i * i != dlt) dv.emplace_back(dlt / i);
			}
		sort(dv.begin(), dv.end());
		res = lcm(a, b);
		if (a > b) swap(a, b);
//		cerr << "res = " << res << '\n';
//		for (int &i : dv) {
////			res = min(res, lcm(a + i, b + i));
////			if (i >= a) res = min(res, lcm(i, b + i - a));
////			if (i >= b) res = min(res, lcm(i, a + i - b));
//		}
		// 直接取 a+i 是 b-a 的倍数？ 
		int i = (a + b - a - 1) / (b - a);
		int I = (b - a) * i - a;
		res = min(res, lcm(a + I, b + I));
		for (int &d : dv) {
			int i = (a + d - 1) / d;
			int I = d * i - a;
//			assert(I >= 0);
			res = min(res, lcm(a + I, b + I));
		}
//		for (int i = 1; ; ++i) {
//			if ((b - a) * i >= a) {
//				int I = (b - a) * i - a;
//				res = min(res, lcm(a + I, b + I));
//				break;
//			}
//		}
		cout << res << '\n';
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cout << fixed << setprecision(15);
	cin.tie(0)->sync_with_stdio(false);
	cin >> c >> T;
	while (T--) Solver::solve();
	return 0;
}


/*

0 1
900000001 999999991

0 1
398999 1198999

*/

