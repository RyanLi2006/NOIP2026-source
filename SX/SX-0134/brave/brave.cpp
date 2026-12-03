#include <bits/stdc++.h>
using namespace std;

long long  xyg[500050], fg[500050];
long long really_f[2][1000000];




int wayturn(int t_way) {
	if (t_way == 1)
		return -1;
	else
		return 1;
}

int main() {

	int c, t;
	cin >> c >> t;

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout)

	for (int i = 1; i <= t; i++) {
		int n, q;
		cin >> n >> q;
		for (int fg_in = 1; fg_in <= n; fg_in++) {
			cin >> fg[fg_in];
		}
		for (int xyg_in = 1; xyg_in <= n; xyg_in++) {
			cin >> xyg[xyg_in];
			really_f[0][xyg[xyg_in]] = 1;
			really_f[1][xyg[xyg_in]] = xyg_in;
		}
		for (int j = 1; j <= q; j++) {
			long long b, y, r;
			int way = 1;
			cin >> b >> y >> r;

			for (int time_r = 1; time_r <= r; time_r++) {
				y += way;
				if (really_f[0][y] == 1) {
					if (b >= fg[really_f[1][y]]) {
						b += fg[really_f[1][y]];
						really_f[0][y] = 0;
					} else
						wayturn(way);
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}


	return 0;
}