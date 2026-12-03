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
	const int N = 105, P = 1e9 + 7;
	LL n, b[N], f[N][N], g[N][N];
	void add(LL &x, LL y) { x = (x + y) % P; }
	void dec(LL &x, LL y) { x = (x - y % P + P) % P; }
	LL sm;
	void dfs(int x, int k, int cc) {
		if (x == k + 1) {
			LL w = 1;
			REP(i, 1, k) if (!b[i]) w *= cc;
			REP(i, 1, k) REP(j, i + 1, k)
				if (b[j] <= i && b[i] >= j) return;
			sm += w;
			return;
		}
		REP(i, 0, k) b[x] = i, dfs(x + 1, k, cc);
	}
	LL clc(int i, int j) {
		sm = 0, dfs(1, i, j);
		return sm;
	}
	int main() {
		cin >> n;
		REP(i, 0, n) f[0][i] = g[0][i] = 1;
		REP(i, 1, n) REP(j, 0, n - i) {
			REP(x, 1, i) dec(g[i][j], g[i - x][j] * f[x - 1][j + i - x] * j);
			REP(x, 1, i) add(f[i][j], g[x - 1][j + 1] * f[i - x][j + x] * (i - x + 1));
			add(f[i][j], f[i - 1][j + 1] * j);
		}
		REP(i, 1, n) cout << f[i][0] << '\n';
		return 0;
	}
}
int main() {
	// freopen("a.in", "r", stdin);
	// freopen("a.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int O, T = 1;
	while (T --) Milkcat::main();
	return 0;
}