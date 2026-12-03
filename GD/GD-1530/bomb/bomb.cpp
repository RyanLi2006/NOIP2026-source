#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> Pii;
#define fst first
#define snd second
#define pb push_back
#define rep(T, i, a, b) for (T i = T(a); i <= T(b); ++i)
#define per(T, i, a, b) for (T i = T(a); i >= T(b); --i)

namespace gdb7 {
	// 0 (all the test wrong answer)
	int a[200010], b[200010];
	vector<int> G[200010];
	signed main() {
		freopen("bomb.in", "r", stdin);
		freopen("bomb.out", "w", stdout);
		int c, t;
		scanf("%d%d", &c, &t);
		while (t--) {
			int n, q;
			scanf("%d%d", &n, &q);
			rep (i, 1, n) {
				scanf("%d", a + i, b + i); 
			}
			rep (i, 1, n) {
				int u, v;
				scanf("%d%d", &u, &v);
				
			}
		}
		return 0;
	}
};

signed main() {
	return gdb7::main();
}

