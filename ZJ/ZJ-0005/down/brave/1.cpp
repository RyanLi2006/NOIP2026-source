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
	const int N = 5e5 + 5;
	LL n, q, x, y, t, a[N], b[N], c[N], sl[22][N], sr[22][N];
	int main() {
		cin >> n >> q;
		REP(i, 1, n) cin >> b[i], c[i] = c[i - 1] + b[i];
		REP(i, 1, n) cin >> a[i];
		a[0] = -1e18, a[n + 1] = 1e18, b[0] = b[n + 1] = 1e18;
		REP(i, 1, n) sl[0][i] = b[i] + c[i], sr[0][i] = b[i] - c[i - 1];
		REP(i, 1, __lg(n)) REP(j, (1 << i), n)
			sl[i][j] = max(sl[i - 1][j], sl[i - 1][j - (1 << (i - 1))]);
		REP(i, 1, __lg(n)) REP(j, 1, n - (1 << i) + 1)
			sr[i][j] = max(sr[i - 1][j], sr[i - 1][j + (1 << (i - 1))]);
		REP(te, 1, q) {
			cin >> y >> x >> t;
			int r = lower_bound(a + 1, a + 1 + n, x) - a;
			int l = r - 1, ck = 1;
			while (b[l] <= y || b[r] <= y) {
				if (ck > 0) {
					auto jmp = [&](int i) {
						int p = r + (1 << i) - 1;
						if (p > n || a[p] - x > t || sr[i][r] > y - c[r - 1]) return 0;
						t -= a[p] - x, x = a[p], y += c[p] - c[r - 1], r += (1 << i); return 1;
					};
					int k = 0;
					REP(i, 0, __lg(n))
						if (!jmp(i)) { k = i; break; }
					DEP(i, k - 1, 0) jmp(i);
					t -= a[r] - x, x = a[r];
					if (t < 0) break;
					if (b[r] <= y) y += b[r], r ++;
					else ck *= -1;
				} else {
					auto jmp = [&](int i) {
						int p = l - (1 << i) + 1;
						if (p < 1 || x - a[p] > t || sl[i][l] > y + c[l]) return 0;
						t -= x - a[p], x = a[p], y += c[l] - c[p - 1], l -= (1 << i); return 1;
					};
					int k = 0;
					REP(i, 0, __lg(n))
						if (!jmp(i)) { k = i; break; }
					DEP(i, k - 1, 0) jmp(i);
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
	cin.tie(0)->sync_with_stdio(0);
	int O, T = 1; cin >> O >> T;
	while (T --) Milkcat::main();
	return 0;
}