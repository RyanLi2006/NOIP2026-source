#include <bits/stdc++.h>

using namespace std;
const int SZ = 5e5 + 5;

int DATA, TEST;
int n, lgn, q;
long long A, P, T;
long long atk[SZ], pos[SZ], sum[SZ];

int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> DATA >> TEST;
	while (TEST--) {
		cin >> n >> q;
		lgn = __lg(n);
		for (int i = 1; i <= n; i++) {
			cin >> atk[i];
			sum[i] = sum[i - 1] + atk[i];
		}
		for (int i = 1; i <= n; i++) cin >> pos[i];
			
		while (q--) {
			cin >> A >> P >> T;
			
			int rpt = lower_bound(pos + 1, pos + n + 1, P) - pos;
			int lpt = rpt - 1;
			int combo = 0;
			bool dr = 1;
			
			while (1) {
				if (dr) {
					if (rpt > n) {
						break;
					}
					int i; 
					for (i = lgn; i >= 0; i--) {
						int to = rpt + (1 << i) - 1;
						to = min(to, n);
						if (T >= pos[to] - P && A >= sum[to] - sum[rpt - 1]) {
							T -= pos[to] - P;
							P = pos[to];
							A += sum[to] - sum[rpt - 1];
							rpt = to + 1;
							combo = 0;
							break;
						}
					}
					if (i == -1) {
						if (T < pos[rpt] - P) break;
						T -= pos[rpt] - P;
						P = pos[rpt];
						combo++, dr ^= 1;
					}
				} else {
					if (lpt < 1) {
						break;
					}
					int i; 
					for (i = lgn; i >= 0; i--) {
						int to = lpt - (1 << i) + 1;
						to = max(to, 1);
						if (T >= P - pos[to] && A >= sum[lpt] - sum[to - 1]) {
							T -= P - pos[to];
							P = pos[to];
							A += sum[lpt] - sum[to - 1];
							lpt = to - 1;
							combo = 0;
							break;
						}
					}
					if (i == -1) {
						if (T < P - pos[lpt]) break;
						T -= P - pos[lpt];
						P = pos[lpt];
						combo++, dr ^= 1;
					}
				}
				if (combo >= 2) break;
			}
			
			
			cout << A << " \n"[q == 0];
		}
	}
	
	return 0;
}