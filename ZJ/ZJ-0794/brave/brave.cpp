#include <bits/stdc++.h>

#define int long long
#define DB double
#define PII pair <int, int>

#define fr(x, y, z) for (int x = y; x <= z; x ++ )
#define dfr(x, y, z) for (int x = y; x >= z; x -- )

using namespace std;

const int N = 5e5 + 5, INF = -1e16;
int c, t, n, q;
int b, y, R;
int a[N], x[N];
int lsum[N], rsum[N];

int mx1[N][24], mx2[N][24];

#define ls (x << 1)
#define rs (x << 1 | 1)
#define mid ((l + r) >> 1)

void init1() {
	fr (i, 1, n) fr (j, 0, 23) mx1[i][j] = INF;
	dfr (i, n, 1) {
		mx1[i][0] = a[i] - lsum[i - 1];
		fr (j, 0, 21) mx1[i][j + 1] = max(mx1[i][j], mx1[min(n, i + (1ll << j))][j]);
	} 
}

void init2() {
	fr (i, 1, n) fr (j, 0, 23) mx2[i][j] = INF;
	fr (i, 1, n) {
		mx2[i][0] = a[i] - rsum[i + 1];
		fr (j, 0, 21) mx2[i][j + 1] = max(mx2[i][j], mx2[max(1ll, i - (1ll << j))][j]);
	} 
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	
	fr (_, 1, t) {
		cin >> n >> q;
		fr (i, 1, n) cin >> a[i];
		fr (i, 1, n) cin >> x[i];
		x[0] = INF;
		x[n + 1] = -INF;
		
//		if (_ == 29) {
//			cout << n << ' ' << q << '\n';
//			fr (i, 1, n) cout << a[i] << ' '; cout << '\n';
//			fr (i, 1, n) cout << x[i] << ' '; cout << '\n';
//		}
		
		fr (i, 0, n + 1) lsum[i] = lsum[i - 1] + a[i];
		dfr (i, n + 1, 0) rsum[i] = rsum[i + 1] + a[i];
		
		init1();
		init2();
		
		while (q -- ) {
			cin >> b >> y >> R;
//			if (_ == 29) cout << b << ' ' << y << ' ' << R << '\n';
			
			int rlst = upper_bound(x + 1, x + 1 + n, y) - x - 1, llst = rlst;
			R += y - x[llst];
			while(R >= 0) {
				int tor = rlst;
				dfr (i, 22, 0) {
					if (b - lsum[rlst] >= mx1[tor + 1][i]) 
						tor += (1ll << i);
					if (tor >= n) break;
				}
				
				tor = min(tor, n);
				
				if (x[tor] - x[llst] > R) {
					tor = upper_bound(x + 1, x + 1 + n, x[llst] + R) - x - 1;
				}
				
//				cout << "TOR:" << tor << '\n';
				
				b += lsum[tor] - lsum[rlst];
				rlst = tor;
				R -= x[rlst + 1] - x[llst];
				if (R < 0) break;
				
//				cout << R << '\n';
				if (rlst >= n) break;
				
				int tol = llst + 1;
				dfr (i, 22, 0) {
					if (b - rsum[llst + 1] >= mx2[tol - 1][i]) 
						tol -= (1ll << i);
					if (tol <= 1ll) break;
				}
				
				tol = max(tol, 1ll);
				
//				cout << "TOL:" << tol << '\n';
				
				if (x[tol] < x[rlst + 1] - R) {
					int l = tol, r = llst + 1;
					while (l <= r) {
//						cout << "MID:" << l << ' ' << r << ' ' << mid << ' ' << tol << '\n';
						if (x[mid] < x[rlst + 1] - R) l = mid + 1;
						else tol = mid, r = mid - 1;
//						cout << "MID:" << l << ' ' << r << ' ' << mid << ' ' << tol << '\n';
					}
				} 
				
//				cout << "TOL:" << tol << '\n';
				
				b += rsum[tol] - rsum[llst + 1];
				llst = tol - 1;
				R -= x[rlst + 1] - x[llst];
				
//				cout << llst << ' ' << rlst << '\n';
				if (llst == rlst) break;
				if (llst < 1) break;
			}
			
			cout << b << ' ';
		}
		
		cout << '\n';
	}
	
	return 0;
}

// I'm a LOSER.
