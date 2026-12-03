#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
//#define int long long
const int N = 5e5+7;
int a[N], x[N], n, q;
namespace Sub1 {
	void main() {
		cin >> n >> q;
		rep(i, 1, n) cin >> a[i];
		x[0] = -10000000001;
		rep(i, 1, n) cin >> x[i];
		while (q--) {
			int b, y;
			long long rr;
			cin >> b >> y >> rr;
			if (y > x[n]) {
				cout << b << " \n"[q == 0];
				continue;
			}
			int op = 1, cg = 1, dd = y, r = lower_bound(x+1, x+1+n, y) - x, l;
			long long tm = 0, cur = b;
			l = r-1;
			while (tm < rr) {
				if (r > n && op == 1 || !l && op == 0) break;
				if (op == 1) {
					int tmp = x[r];
					if (x[r]-dd > rr-tm) break;
					if (a[r] <= cur) tm += x[r]-dd, cur += a[r], ++r, cg = 1;
					else {
						if (!cg) break;
						op = 0, tm += x[r]-dd, cg = 0;
					}
					dd = tmp;
				}
				else {
					int tmp = x[l];
					if (dd-x[l] > rr-tm) break;
					if (a[l] <= cur) tm += dd-x[l], cur += a[l], --l, cg = 1;
					else {
						if (!cg) break;
						op = 1, tm += dd-x[l], cg = 0;
					}
					dd = tmp;
				}
			}
			cout << cur << " \n"[q == 0];
		}
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		Sub1::main();
	}
	return 0;
}
