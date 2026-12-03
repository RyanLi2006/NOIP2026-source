#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll N = 5e5+5, INF = 2e18;
ll n, q, lj, rj;
struct guai {
	ll a, x;
} g[N];
struct bian {
	ll d, con, chao;
	bool flag = false;
} E[N * 2];
bool cmp(guai a, guai b) {
	return a.x < b.x;
}
void solve() {
	cin >> n >> q;
	lj = INF;
	rj = -INF;
	for (int i = 1; i <= n; i++) {
		cin >> g[i].a;
	}
	for (int i = 1; i <= n; i++) {
		cin >> g[i].x;
		lj = min(lj, g[i].x);
		rj = max(rj, g[i].x);
	}
	sort(g + 1, g + 1 + n, cmp);
	for (int i = 2; i < n; i++) {
		E[i].d = g[i + 1].x - g[i].x;
		E[i].con = g[i + 1].a;
		E[i].chao = 1;

		E[i + n].d = g[i].x - g[i - 1].x;
		E[i + n].con = g[i - 1].a;
		E[i + n].chao = -1;
	}
	E[1].d = g[2].x - g[1].x;
	E[1].con = g[2].a;
	E[1].chao = 1;
	E[n + 1].d = INF;
	E[n + 1].con = 0;
	E[n + 1].chao = -1;
	E[n].d = INF;
	E[n].chao = 1;
	E[n].con = 0;
	E[n + n].d = g[n].x - g[n - 1].x;
	E[n + n].chao = -1;
	E[n + n].con = g[n - 1].a;
	E[0].d = 0;
	E[0].con = g[1].a;

	/*	for (int i = 1; i <= 2 * n; i++) {
			cout << 1 << " " << E[i].chao << " " << E[i].d << " " << E[i].con << "\n";
		}
		for (int i = 1; i <= n; i++) {
			cout << g[i].x << " ";
		}
		cout << "\n";*/
	for (int i = 1; i <= q; i++) {
		for (int i = 1; i <= 2 * n; i++) {
			E[i].flag = false;
		}
		ll b, y, r, position = 0;
		cin >> b >> y >> r;
		if (y > rj) {
			cout << b << " ";
		} else {
			ll lr = 1, rr = n, cnt = 0;
			ll mid = lr + (rr - lr) / 2;
			while (lr < rr) {
				mid = lr + (rr - lr) / 2;
				if (g[mid].x <= y) {
					lr = mid + 1;
				} else {
					rr = mid;
				}
			}
			ll chu = lr;
			r -= g[chu].x - y;
			y = chu;
			if (r < 0) {
				cout << b << " ";
				continue;
			}
			if (g[chu].a > b) {
				position += n;
			} else {
				E[chu - 1].flag = true;
				E[chu + 1 + n].flag = true;
				b += E[chu - 1].con;

			}
			while (r > 0) {
				ll to = y + position;
				r -= E[to].d;

				if (r < 0) break;
				if (!E[to].flag) {
				//	cout << E[to].con << " " << b << " ";
					if (E[to].con > b) {
						position = (position + n) % (n * 2);
						y += E[to].chao;
						//cout << r << " " << b << " " << y << " ";
					} else {

						b += E[to].con;
						E[to].flag = true;
						if (position == 0) E[to + 2 + n].flag = true;
						else if (to > n + 1) E[to - n - 2].flag = true;
						y += E[to].chao;
						//		cout << r << " " << b << " " << y + position << " ";
					}
				} else {
					y += E[to].chao;
				}
				if (y == chu) {
					cnt++;
					if (cnt > n) break;
				}
			}
			cout << b << " ";
		}
	}
	cout << "\n";
}
int main() {

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}