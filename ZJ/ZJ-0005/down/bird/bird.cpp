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
	const int N = 505, P = 1e9 + 7;
	LL n, p, a[N], pw[N], pr[N], f[N][N], g[N][N], h[N];
	void add(LL &x, LL y) { x = (x + y) % P; }
	void dec(LL &x, LL y) { x = (x - y) % P, (x < 0) && (x += P); }
	int main() {
		cin >> n >> p;
		REP(i, 1, n) cin >> a[i];
		REP(i, 0, n) {
			pw[i] = (i ? pw[i - 1] * p % P : 1);
			if (i > 0) pr[i] = (pr[i - 1] + pw[i]) % P;
		}
		REP(i, 0, n) f[0][i] = g[0][i] = 1;
		REP(i, 1, n) REP(j, 0, n - i) {
			REP(x, 1, i) dec(g[i][j], g[i - x][j] * f[x - 1][j + i - x] % P * pr[j]);
			REP(x, 1, i) add(f[i][j], g[x - 1][j + 1] * f[i - x][j + x] % P * (pr[i + j] - pr[x - 1 + j] + P));
			add(f[i][j], f[i - 1][j + 1] * pr[j]);
		}
		h[0] = 1;
		REP(i, 0, n) {
			if (i > 0 && a[i] == i) continue;
			LL w = 1; h[i] = h[i] * pw[a[i]] % P;
			REP(j, i + 1, n + 1) {
				int c1 = (i < a[i] && a[i] < j), c2 = (i < a[j] && a[j] < j);
				if (!c1 && !c2) add(h[j], h[i] * f[j - i - 1][0] % P * w);
				w = w * pw[i] % P;
			}
		}
		cout << h[n + 1] << '\n';
		REP(i, 0, n + 1) {
			a[i] = h[i] = 0, mems(f[i], 0), mems(g[i], 0);
		}
		return 0;
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int O, T = 1; cin >> O >> T;
	while (T --) Milkcat::main();
	return 0;
}