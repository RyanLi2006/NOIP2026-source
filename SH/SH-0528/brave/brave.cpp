#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int n, q;
long long a[N];
long long x[N];
long long b, y, r;
bool defeated[N];
int linkl[N];
int linkr[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			bool debug = false;
			int debugcnt = 0;
			// if (b == 100 && y == 2 && r == 1) debug = true;
			if (b == 6 && y == 0 && r == 10) debug = true;
			debug = true;

			/* DEBUG=FALSE */
			/* MAKE SURE THIS LINE IS NOT COMMENTED BEFORE SUBMITTING! */
			debug = false;
			/* DEBUG=FALSE */

			memset(defeated, 0, n + 10);
			// upper_bound: first element greater
			long long curx = y, curt = r;// current x, current left time
			int curp = upper_bound(x + 1, x + n + 1, y) - (x);// current position (right monster)
			int curf = 1;// current face (1/-1)
			long long curb = b;
			for (;;) {
				if (debug && debugcnt <= 20) { printf("curx=%d curt=%d l=%d r=%d curf=%d curb=%d\n", curx, curt, curp - 1, curp, curf, curb); debugcnt++; }
				if (curt == 0) break;
				// a round
				int monster_l = curp - 1;
				int monster_r = curp;
				if (a[monster_l] > curb && a[monster_r] > curb) break;
				if (monster_l >= n && curf == 1) break;
				if (monster_r <= 1 && curf == -1) break;
				if (curf == 1) {
					long long neededt = x[monster_r] - curx;
					if (debug & debugcnt <= 20) printf("\tneededt=%d curt=%d\n", neededt, curt);
					if (neededt > curt) break;
					curt -= neededt;
					curp += 1;
					if (!defeated[monster_r]) {
						if (curb >= a[monster_r]) {
							defeated[monster_r] = 1;
							curb += a[monster_r];
						} else {
							curf = -1;
							curp -= 1;
						}
					}
					curx = x[monster_r];
				} else {
					long long neededt = curx - x[monster_l];
					if (neededt > curt) break;
					curt -= neededt;
					curp -= 1;
					if (!defeated[monster_l]) {
						if (curb >= a[monster_l]) {
							defeated[monster_l] = 1;
							curb += a[monster_l];
						} else {
							curf = 1;
							curp += 1;
						}
					}
					curx = x[monster_l];
				}
			}
			cout << curb << " ";
		}
		cout << endl;
	}
	return 0;
}
