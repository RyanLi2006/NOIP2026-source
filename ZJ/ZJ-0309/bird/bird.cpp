%:include <bits/stdc++.h>
using namespace std;

# define il inline
using i64 = long long;

constexpr int N = 505;
int n, p, pw [N * N], a [N], f [N][N][N];

constexpr int Mod = 1e9 + 7;
il int add (int x, int y) { return (x += y) >= Mod ? x - Mod : x; }
il int sub (int x, int y) { return (x -= y) < 0 ? x + Mod : x; }
il int mul (int x, int y) { return i64 (x) * y % Mod; }
il void addn (int &x, int y) { if ((x += y) >= Mod) x -= Mod; }

namespace task1 {
	constexpr int N = 10;
	int b [N];
	map <int, int> ump;
	bool check () {
		int h = 0;
		for (int i = 1; i < 10; i++) h = h * 10 + (b [i] ? b [i] : a [i]);
		if (ump.count (h)) return 0;
		return ump.emplace (h, 1), 1;
	}
	void reset () {
		ump.clear ();
		memset (b, 0, sizeof (b));
	}
	void dfs (int i, int &res) {
		if (i > ::n) {
			if (!check ()) return ;
			int s = 0;
			for (int i = 1; i <= n; i++) s += b [i] ? b [i] : a [i];
//			for (int i = 1; i <= n; i++) {
//				fprintf (stderr, "%d%c", b [i], "\n " [i < n]);
//			}
			addn (res, pw [s]); return ;
		}
		bool cov = 0;
		for (int j = 0; j < i; j++) cov = cov || b [j] >= i;
		if (!cov) {
			b [i] = 0;
			dfs (i + 1, res);
		}
		for (int j = 1; j <= n; j++) {
			if (j < i) {
				bool chk = 1;
				for (int k = i - 1; k >= j; k--) {
					if (b [k] == 0 || b [k] >= i) {
						chk = 0; break ;
					}
				}
				if (chk) {
					b [i] = j;
					dfs (i + 1, res);
				}
			}
			else {
				b [i] = j;
				dfs (i + 1, res);
			}
		}
	}
}

void solve (int c) {
	scanf ("%d%d", &n, &p), pw [0] = 1;
	for (int i = 1; i <= n; i++) scanf ("%d", &a [i]);
	for (int i = 1; i <= n * n; i++) pw [i] = mul (pw [i - 1], p);
	if (c <= 2) {
		int ans = 0;
		task1 :: reset ();
//		fprintf (stderr, "---\n");
		task1 :: dfs (1, ans);
		printf ("%d\n", ans);
		return ;
	}
}

int main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	int c, T; scanf ("%d%d", &c, &T);
	while (T--) solve (c);
	fprintf (stderr, "%.3lf second (s)\n", 1. * clock () / CLOCKS_PER_SEC);
	return 0;
}