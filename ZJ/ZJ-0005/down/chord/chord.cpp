#include <bits/stdc++.h>
#define REP(i, l, r) for (int i = (l); i <= (r); i ++)
#define DEP(i, r, l) for (int i = (r); i >= (l); i --)
#define CUP(i, l, r) for (int i = (l); i < (r); i ++)
#define fi first
#define se second
#define pb emplace_back
#define mems(a, v) memset((a), (v), sizeof(a))
#define memc(a, b) memcpy((a), (b), sizeof(a))
#define SZ(x) (int)((x).size())
#define ALL(x) (x).begin(), (x).end()
#define ppc __builtin_popcount
using namespace std;
namespace Milkcat {
	typedef long long LL;
	typedef pair<LL, LL> pii;
	const int N = 1e6 + 5;
	LL a, b, c, rs; vector<LL> f;
	int main() {
		cin >> a >> b, c = abs(a - b);
		if (!c) { cout << a << '\n'; return 0; }
		REP(i, 1, c) {
			if ((LL)i * i > c) break;
			if (c % i == 0) f.pb(i), f.pb(c / i);
		}
		rs = 1e18;
		for (int x : f) {
			assert(a % x == b % x);
			LL t = (a % x ? x - a % x : 0);
			rs = min(rs, (a + t) * (b + t) / x);
		}
		cout << rs << '\n', f.clear();
		return 0;
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int O, T = 1; cin >> O >> T;
	while (T --) Milkcat::main();
	return 0;
}