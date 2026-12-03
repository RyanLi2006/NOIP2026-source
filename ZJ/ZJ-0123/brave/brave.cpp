#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); ++ i)
#define per(i, r, l) for(int i = (r); i >= (l); -- i)
using namespace std;
#define endl '\n'
#define pii pair<int, int>
#define fi first
#define se second
const int M = 600010;
int f[M][21], g[M][21], lg[M], a[M], X[M], s[M], pre[M], suf[M];
pii h[M];
struct OP {int b, x, r;} op[M];
int qry1(int x, int y) {
	int k = lg[y - x + 1];
	return max(f[x][k], f[y - (1 << k) + 1][k]);
}
int qry2(int x, int y) {
	int k = lg[y - x + 1];
	return max(g[x][k], g[y - (1 << k) + 1][k]);
}
void Jail() {
	int n, m = 0, q;
	cin >> n >> q;
	
	rep(i, 1, n) {
		cin >> a[i];
	}
	rep(i, 1, n) {
		int x;
		cin >> x;
		h[++ m] = {x, a[i]};
	}
	
	rep(i, 1, q) {
		cin >> op[i].b >> op[i].x >> op[i].r;
		h[++ m] = {op[i].x, 0};
	}
	sort(h + 1, h + m + 1, [&](const pii x, const pii y) {
		return x.fi < y.fi;
	});
	m = unique(h + 1, h + m + 1) - h - 1;
	rep(i, 1, m) X[i] = h[i].fi, a[i] = h[i].se;
	s[0] = 0;
	rep(i, 1, m) {
		s[i] = s[i - 1] + a[i];
		pre[i] = a[i] - s[i - 1];
		suf[i] = a[i] + s[i];
		f[i][0] = pre[i];
		g[i][0] = suf[i]; 
	}	
	rep(i, 2, m) lg[i] = lg[i >> 1] + 1;
//	vector<vector<int>> f(m + 3, vector<int>(lg[m] + 2, 0));
	rep(j, 1, 20) {
		rep(i, 1, m - (1 << j) + 1) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
			g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
		}
	}
	// cout << m << endl;
	// rep(i, 1, m) cout << X[i] << ' ';
	// cout << endl;
	// rep(i, 1, m) cout << a[i] << ' ';
	// cout << endl;
	// rep(i, 1, m) cout << a[i] << ' ';
	// cout << endl;
	// return ;
	rep(i, 1, q) {
		int l = lower_bound(X + 1, X + m + 1, op[i].x) - X, r = l;
		int t = op[i].b, lim = op[i].r, d = 1, cur = 0;
		while(l >= 1 && r <= m) {
 			// cout << "debug : " << l << ' ' << r << ' ' << t << ' ' << cur << ' ' << d << endl;
			
			if (d == 1) {
				if(a[r] > t) break;
				int L = r, R = m, k;
				while(L + 1 < R) {
					int mid = L + R >> 1;
					if(qry1(r, mid) > t - s[r - 1]) R = mid;
					else L = mid;
				}
				if(qry1(r, L) > t - s[r - 1]) k = L;
				else if(qry1(r, R) > t - s[r - 1]) k = R;
				else k = m + 1;
				if(k > m || cur + X[k] - X[l] > lim) {
					L = l, R = k - 1;
					while(L + 1 < R) {
						int mid = L + R >> 1;
						if(cur + X[mid] - X[l] <= lim) L = mid;
						else R = mid;
					}
					int pos;
					if(cur + X[R] - X[l] <= lim) pos = R;
					else pos = L;
					if(pos >= r) t += s[pos] - s[r - 1];
					break;
				}
				t += s[k - 1] - s[r - 1];
				cur += X[k] - X[l];
				d = 0;
				r = k;
 			} else {
 				if(a[l] > t) break;
 				int L = 1, R = l, k;
 				while(L + 1 < R) {
 					int mid = L + R >> 1;
 					if(qry2(mid, l) > t + s[l]) L = mid;
 					else R = mid;
 				}
 				if(qry2(R, l) > t + s[l]) k = R;
 				else if(qry2(L, l) > t + s[l]) k = L;
 				else k = 0;
 				// if(i == 4) cout << "??? : " << k << endl;
 				if(k == 0 || cur + X[r] - X[k] > lim) {
 					L = k + 1, R = r;
 					while(L + 1 < R) {
 						int mid = L + R >> 1;
 						if(cur + X[r] - X[mid] <= lim) R = mid;
 						else L = mid;
 					}
 					int pos;
 					if(cur + X[r] - X[L] <= lim) pos = L;
 					else pos = R;
 					if(pos <= l) t += s[l] - s[pos - 1];
 					break;
 				}
 				t += s[l] - s[k];
 				cur += X[r] - X[k];
 				d = 1;
 				l = k;
 			}
		}
		cout << t << (i == q ? '\n' : ' ');
	}
}
signed main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int Id, T = 1;
	cin >> Id >> T;
	while(T --) {
		Jail();
	}
//	cerr << sizeof f + sizeof g << endl;
	return 0;
}