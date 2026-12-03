#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i ++)
#define per(i, a, b) for (int i = (a); i >= (b); i --)
int n, q;
const int N = 5e5 + 10;
int a[N], x[N];
int sa[N], lg[N];
int f[2][N][21];
int gmax(int ver, int l, int r) {
	int len = lg[r - l + 1];
	return max(f[ver][l][len], f[ver][r - (1ll << len) + 1][len]); 
}
int getr(int nr, int nt) {
	int l = nr, r = n, res = nr;
	while (l <= r) {
		int mid = l + r >> 1;
		if(x[mid] - x[nr] <= nt) {
			res = mid;
			l = mid + 1;
		} 
		else r = mid - 1;
	}
	return res;
}
int getl(int nl, int nt) {
	int l = 1, r = nl, res = nl;
	while (l <= r) {
		int mid = l + r >> 1;
		if(x[nl] - x[mid] <= nt) {
			res = mid;
			r = mid - 1;
		} 
		else l = mid + 1;
	}
	return res;
}
void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i], sa[i] = sa[i - 1] + a[i], f[0][i][0] = a[i] - sa[i - 1], f[1][i][0] = a[i] + sa[i];
	rep(i, 1, n) cin >> x[i];
	rep(ver, 0, 1) {
		rep(j, 1, 20) {
			rep(i, 1, n - (1ll << j) + 1) f[ver][i][j] = max(f[ver][i][j - 1], f[ver][i + (1ll << (j - 1))][j - 1]);
		}
	}
	int testid = 0;
	while (q --) {
		int b, y, rt;
		cin >> b >> y >> rt;
		int nl, nr;
		if(y > x[n]) {
			cout << b << ' ';
			continue ;
		}
		nr = lower_bound(x + 1, x + n + 1, y) - x;
		nl = nr - 1;
		// cout << nl << ' ' << nr << endl;
		// testid ++;
		// cout << "TEST: " << testid << "L: " << nl << "R: " << nr << endl;
		int p = 1;
		int np = nr;
		if(x[nr] - y > rt) {
			cout << b << ' ';
			continue ;
		}
		rt -= (x[nr] - y);
		int jp = 1;
		int bg = 0;
		int ct = 5;
		while (1) {
			if(p == 1 && nr > n) break ;
			if(p == 0 && nl < 1) break ;
			// cerr << "Now pos: " << np << " Now L: " << nl << " Now R: " << nr << " Now bg: " << bg << " Now b: " << b << endl;
			if(p == 1) {
				if(nr > n) break ;
				if(rt < x[nr] - x[np]) break ;
				rt -= (x[nr] - x[np]);
				np = nr;

				int l = nr, r = getr(nr, rt);
				// cerr << l << ' ' << r << endl;
				int res = nr - 1;
				while (l <= r) {
					int mid = l + r >> 1;
					// cerr << nr << ' ' << mid << ' ' << gmax(0, nr, mid) << endl;
					if(b - sa[nr - 1] >= gmax(0, nr, mid)) {
						res = mid;
						l = mid + 1;
					}
					else r = mid - 1;
				}  

				// cerr << res << endl;

				if(res == n) {
					b += sa[n] - sa[nr - 1];
					break ;
				}
				if(res == nr - 1) {
					bg ++;
					p = 0;
					if(bg > 1) break ;
				}
				else {
					bg = 0;
					b += sa[res] - sa[nr - 1];
					nr = np = res + 1;
					p = 0;
				}			
			}
			else {
				if(nl < 1) break ;
				if(rt < x[np] - x[nl]) break ;
				rt -= (x[np] - x[nl]);
				np = nl;


				int l = getl(nl, rt), r = nl;
				// cerr << l << ' ' << r << endl;
				int res = nl + 1;
				while (l <= r) {
					int mid = l + r >> 1;
					// cerr << mid << ' ' << nl << ' ' << gmax(1, mid, nl) << endl;
					if(b + sa[nl] >= gmax(1, mid, nl)) {
						res = mid;
						r = mid - 1;
					}
					else l = mid + 1;
				}
				if(res == 1) {
					b += sa[nl];
					break ;
				}
				if(res == nl + 1) {
					bg ++;
					p = 1;
					if(bg > 1) break ;
				}
				else {
					bg = 0;
					b += sa[nl] - sa[res - 1];
					nl = np = res - 1;
					p = 1;
				}
			}
		}
		cout << b << ' ';
	}
	cout << endl;
}
signed main(void) {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt, cid;
	cin >> cid;
	cin >> tt;
	// cerr << tt << endl;
	rep(i, 2, N - 10) lg[i] = lg[i >> 1] + 1;
	// tt = 1;
	while (tt --) solve();
	return 0;
} 