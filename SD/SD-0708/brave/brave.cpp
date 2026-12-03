#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5e5 + 10;

int n, q, a[MAXN], x[MAXN], H;

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i];
	for (int t = 1; t <= q; t ++) {
		int b, y, r; cin >> b >> y >> r;
		if (y > x[n]) { cout << b << ' '; continue; }
		int L, R, dir; L = R = lower_bound(x + 1, x + n + 1, y) - x;
		r -= x[L] - y;
		if (r < 0) { cout << b << ' '; continue; }
		int lose = 0;
		if (b >= a[L]) b += a[L], dir = 1;
		else {
			dir = 0;	L --, R --;
			r -= x[L + 1] - x[L];
			if (b < a[L] || r < 0) { cout << b << ' '; continue; }
			else b += a[L];
		}
		
//		cout << " (" << L << ' ' << R << ' ' << r << ' ' << b << ") ";
		while (!((r < 0) || (L <= 1 && !dir) || (R >= n && dir) || (lose >= 2))) {
//			cout << "cerr " << L << ' ' << R << ' ' << dir << ' ' << r << ' ' << b << '\n';
			if (dir == 1) {
				for (int i = R + 1; i <= n; i ++) {
					r -= x[i] - x[i - 1];
//					cout << i << ' ' << r << ' ' << b << '\n';
					if (r < 0) break; 
					if (b >= a[i]) b += a[i], R = i, lose = 0;
					else {
						dir = 0; lose ++, r -= x[i] - x[L];
						break;
					}
				}
			} else {
				for (int i = L - 1; i >= 1; i --) {
					r -= x[i + 1] - x[i];
//					cout << i << ' ' << r << ' ' << b << '\n';
					if (r < 0) break; 
					if (b >= a[i]) b += a[i], L = i, lose = 0;
					else {
						dir = 1; lose ++, r -= x[R] - x[i];
						break;
					}
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C, T; cin >> C >> T;
	while (T --) solve();
}

/*
0 1
6 1
81 9 3 9 81 81 
8 22 41 45 62 69 

63 23 92
*/
