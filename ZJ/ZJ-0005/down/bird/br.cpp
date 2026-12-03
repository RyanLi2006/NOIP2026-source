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
	typedef vector<int> vi;
	const int N = 1e6 + 5, P = 1e9 + 7;
	int n, p; LL rs, pw[N]; vi a, b;
	set<vi> s, tt; queue<vi> Q;
	void dfs(int x) {
		if (x == n) {
			int ck = 1;
			vector<int> c(n, 1);
			while (1) {
				int ck = 0;
				CUP(i, 0, n) {
					if (!c[i] || !b[i]) continue;
					int x = b[i] - 1, cc = 1;
					REP(j, x, i - 1) cc &= !c[j];
					REP(j, i + 1, x) cc &= !c[j];
					if (cc) c[i] = 0, ck = 1;
				}
				if (!ck) break;
			}
			CUP(i, 0, n)
				if (c[i] == 1) ck &= (b[i] == a[i]);

			// CUP(i, 0, n) ck &= (b[i] != 0);
			// CUP(i, 0, n) CUP(j, i + 1, n)
			// 	if (b[j] - 1 <= i && b[i] - 1 >= j) ck = 0;

			// if (n == 2 && ck) {
			// 	for (int x : b) cerr << x << ' ';
			// 	cerr << '\n';
			// }
			// if (b == vi{1, 2, 3}) {
			// 	for (int x : c) cerr << x << ' ';
			// 	cerr << '\n';
			// }
			if (ck) tt.insert(b);
			return;
		}
		REP(i, 0, n) b[x] = i, dfs(x + 1);
	}
	int main() {
		cin >> n >> p, a.resize(n);
		for (int &x : a) cin >> x;
		s.insert(a), Q.push(a);
		REP(i, 0, n) pw[i] = (i ? pw[i - 1] * p % P : 1);
		while (SZ(Q)) {
			auto b = Q.front(); Q.pop();
			// for (int x : b) cerr << x << ' ';
			// cerr << '\n';
			LL w = 1;
			for (int x : b) w = w * pw[x] % P;
			rs = (rs + w) % P;
			CUP(i, 0, n) {
				auto c = b;
				CUP(j, i, n) {
					c[j] = i + 1;
					if (!s.count(c)) s.insert(c), Q.push(c);
				}
			}
			CUP(i, 0, n) {
				auto c = b;
				DEP(j, i, 0) {
					c[j] = i + 1;
					if (!s.count(c)) s.insert(c), Q.push(c);
				}
			}
		}
		tt.clear(), b.resize(n), dfs(0);
		cerr << SZ(s) << ' ' << SZ(tt) << '\n';
		// assert(s == tt);
		cout << rs << '\n', s.clear(), rs = 0;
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