#include <bits/stdc++.h>
using namespace std;
long long c, t, n, q, ans, m;
int f = 1;

struct v {
	long long a;
	long long x;
	long long bj;
};
v mw[500010];

struct z {
	long long b;
	long long y;
	long long r;
};
z br[500010];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		cin >> n >> q;
		for (int j = 1; j <= n; j++) {
			cin >> mw[j].a;
		}
		for (int j = 1; j <= n; j++) {
			cin >> mw[j].x;
		}
		for (int j = 1; j <= q; j++) {
			cin >> br[j].b >> br[j].y >> br[j].r;
		}
	}
	for (int i = 1; i <= q; i++) {
		ans = br[i].b;
		m = br[i].y;
		for (int j = 1; j <= br[i].r; j++) {
			if (f != 1) {
				m += 1;
			} else
				m -= 1;
			for (int k = 1; k <= n; k++) {
				if (m == mw[k].x && mw[k].bj != 1) {
					if (br[i].b >= mw[k].a) {
						ans += mw[k].a;
						mw[k].bj = 1;
					} else {
						f = -f;
					}
				}
			}
		}
		cout << ans << ' ';
	}
	return 0;
}