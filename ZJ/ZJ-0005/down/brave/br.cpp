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
	LL n, q, x, y, t, a[N], b[N];
	int main() {
		cin >> n >> q;
		REP(i, 1, n) cin >> b[i];
		REP(i, 1, n) cin >> a[i];
		a[0] = -1e18, a[n + 1] = 1e18, b[0] = b[n + 1] = 1e18;
		REP(te, 1, q) {
			cin >> y >> x >> t;
			int r = lower_bound(a + 1, a + 1 + n, x) - a;
			int l = r - 1, ck = 1;
			while (b[l] <= y || b[r] <= y) {
				if (ck > 0) {
					t -= a[r] - x, x = a[r];
					if (t < 0) break;
					if (b[r] <= y) y += b[r], r ++;
					else ck *= -1;
				} else {
					t -= x - a[l], x = a[l];
					if (t < 0) break;
					if (b[l] <= y) y += b[l], l --;
					else ck *= -1;
				}
			}
			cout << y << ' ';
		}
		cout << '\n';
		return 0;
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int O, T = 1; cin >> O >> T;
	while (T --) Milkcat::main();
	return 0;
}