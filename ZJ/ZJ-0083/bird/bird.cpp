#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010;
const ll mod = 1000000007;
namespace superbrute {
	ll val[N * N];
	bool ok[200010];
	int T, n, a[N], cp[N][N], pmt[N];
	ll p, ans;
	void dfs (int pos) {
		if (pos == n + 1) {
			int pw = 1, hsh = 0, s = 0;
			for (int i = 1; i <= n; i++) {
				hsh += a[i] * pw;
				pw *= n + 1;
				s += a[i];
			}
			if (ok[hsh]) {
				(ans += val[s]) %= mod;
				ok[hsh] = false;
			}
			return ;
		}
		int i = pmt[pos];
		for (int j = 1; j <= n; j++) {
			cp[i][j] = a[j];
		}
		dfs (pos + 1);
		for (int l = i; l >= 1; l--) {
			for (int r = i; r <= n; r++) {
				for (int j = l; j <= r; j++) {
					a[j] = i;
				}
				dfs (pos + 1);
				for (int j = l; j <= r; j++) {
					a[j] = cp[i][j];
				}
			}
		}
	}
	void main () {
		scanf ("%d", &T);
		while (T --> 0) {
			scanf ("%d%lld", &n, &p);
			for (int i = 1; i <= n; i++) {
				scanf ("%d", &a[i]);
				pmt[i] = i;
			}
			fill (ok, ok + 200000, true);
			ans = 0;
			val[0] = 1;
			for (int i = 1; i <= n * n; i++) {
				val[i] = val[i - 1] * p % mod;
			}
			do {
				dfs (1);
			} while (next_permutation (pmt + 1, pmt + n + 1));
			printf ("%lld\n", ans);
		}
	}
}
int main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	int c;
	scanf ("%d", &c);
	if (c <= 2) {
		superbrute::main ();
	}
	return 0;
}