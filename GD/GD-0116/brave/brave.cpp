#include<bits/stdc++.h>
#define rep(i, X, Y)  for(int i = (X); i <= (Y); i++)
#define per(i, X, Y)  for(int i = (X); i >= (Y); i--)
#define ll long long
using namespace std;

const int N = 5e5 + 10;

int n, q, a[N], x[N];

ll sum[N], c[N];

struct SEG {
	ll mx[N << 2], mxl[N << 2];
	#define ls(u) (u << 1)
	#define rs(u) (u << 1 | 1)
	void pushup(int u) {
		mx[u] = max(mx[ls(u)], mx[rs(u)]);
		mxl[u] = max(mxl[ls(u)], mxl[rs(u)]);
	}
	void build(int u, int l, int r) {
		if(l ==r ) {
			mx[u] = a[l] - sum[l - 1];
			mxl[u] = a[l] + sum[l];
			return ;
		}
		int mid = (l + r) >> 1;
		build(ls(u), l, mid); build(rs(u), mid + 1, r);
		pushup(u);
	}
	struct st {
		int u, l, r;
	} stk[N];
	int top;
	void query(int u, int l, int r, int x, int y) {
		if(l >= x && r <= y) {
			stk[++top] = {u, l, r}; return;
		}
		int mid = l + r >> 1;
		if(x <= mid) query(ls(u), l, mid, x, y);
		if(y > mid) query(rs(u), mid + 1, r, x, y);
	}
	int queryr(int u, int l, int r, ll k) {
		if(l == r) return l;
		int mid = l + r >> 1;
		if(mx[ls(u)] > k) return queryr(ls(u), l, mid, k);
		else return queryr(rs(u), mid + 1, r, k);
	}
	int findr(int x, ll k) {
		top = 0; query(1, 1, n, x, n);
		rep(i, 1, top) {
			if(mx[stk[i].u] > k) return queryr(stk[i].u, stk[i].l, stk[i].r, k);
		}
		return 0;
	}
	int queryl(int u, int l, int r, ll k) {
		if(l == r) return l;
		int mid = l + r >> 1;
		if(mxl[rs(u)] > k) return queryl(rs(u), mid + 1, r, k);
		else return queryl(ls(u), l, mid, k);
	}
	int findl(int x, ll k) {
		top = 0; query(1, 1, n, 1, x);
		per(i, top, 1) {
			if(mxl[stk[i].u] > k) return queryl(stk[i].u, stk[i].l, stk[i].r, k);
		}
		return 0;
	}
} tr;

void solve1() {
	sum[0] = 0;
	rep(i, 1, n) {
		sum[i] = sum[i - 1] + a[i];
	}
	while(q--) {
		ll b, y, t; cin >> b >> y >> t;
		int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
		int r = l + 1;
		while(r <= n && b + sum[r - 1] - sum[l] >= a[r] && x[r] - y <= t) r++;
		if(r > n || x[r] - y > t) {
			cout << b + sum[r - 1] - sum[l] << (q ? ' ' : '\n');
			continue;
		}
		ll ti = x[r] - y;
		int dir = 0;
		while(true) {
			if(!dir) {
				ti += x[r] - x[l];
				if(ti > t) break;
				int pl = l;
				while(l > 0 && b + sum[r - 1] - sum[l] >= a[l] && ti <= t) {
					ti += x[l] - x[l - 1];
					l--;
				}
				if(!l || l == pl || ti > t) break;
			} else {
				ti += x[r] - x[l];
				if(ti > t) break;
				int pr = r;
				while(r <= n && b + sum[r - 1] - sum[l] >= a[r] && ti <= t) {
					ti += x[r + 1] - x[r];
					r++;
				}
				if(r > n || r == pr || ti > t) break;
			}
			dir ^= 1;
		}
		cout << b + sum[r - 1] - sum[l] << (q ? ' ' : '\n');
	}
}

void solve2() {
	sum[0] = c[0] = 0;
	rep(i, 1, n) {
		c[i] = a[i] - sum[i - 1];
		sum[i] = sum[i - 1] +  a[i];
		c[i] = max(c[i - 1], c[i]);
	}
	while(q--) {
		ll b, y, r; cin >> b >> y >> r;
		int pr = upper_bound(x + 1, x + n + 1, y + r) - x;
		int p = upper_bound(c + 1, c + n + 1, b) - c;
		cout << b + sum[min(pr, p) - 1] << (q ? ' ' : '\n');
	}
}

void solve3() {
	sum[0] = 0;
	rep(i, 1, n) {
		sum[i] = sum[i - 1] + a[i];
	}
	tr.build(1, 1, n);
	while(q--) {
		ll b, y, t; cin >> b >> y >> t;
		int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
		int r = l + 1;
		r = tr.findr(r, b - sum[l]);
		if(!r) r = n + 1;
		r = min(r, (int)(upper_bound(x + 1, x + n + 1, y + t) - x));
		if(r > n || x[r] - y > t) {
			cout << b + sum[r - 1] - sum[l] << (q ? ' ' : '\n');
			continue;
		}
		if(!l) {
			cout << b + sum[r - 1] - sum[l] << (q ? ' ' : '\n');
			continue;
		}
		ll ti = x[r] - y;
		int dir = 0;
//		cout << "QUE : " << b << ' ' << y << ' ' << t << endl;
//		cout << "L R : " << l << ' ' << r << endl;
		while(true) {
			if(!dir) {
				ti += x[r] - x[l];
				if(ti > t) break;
				int pl = l;
				l = tr.findl(pl, b + sum[r - 1]);
				l = max(l, (int)(lower_bound(x + 1, x + n + 1, x[pl] - (t - ti)) - x - 1));
				ti += x[pl] - x[l];
				if(!l || l == pl || ti > t) break;
			} else {
				ti += x[r] - x[l];
				if(ti > t) break;
				int pr = r;
				r = tr.findr(pr, b - sum[l]); if(!r) r = n + 1;
				r = min(r, (int)(upper_bound(x + 1, x + n + 1, x[pr] + t - ti) - x));
				ti += x[r] - x[pr];
				if(r > n || r == pr || ti > t) break;
			}
			dir ^= 1;
		}
		cout << b + sum[r - 1] - sum[l] << (q ? ' ' : '\n');
	}
}

void clear() {
	rep(i, 0, n + 1) sum[i] = c[i] = a[i] = x[i] = 0;
}

int main() {
	ios::sync_with_stdio(false); cin.tie(NULL);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	int _T = T;
	while(T--) {
		cin >> n >> q;
		rep(i, 1, n) cin >> a[i];
		rep(i, 1, n) cin >> x[i];
//		if(_T - T == 31) {
//			cout << "task " << _T - T << " : " << n << ' ' << q << endl;
//			rep(i, 1, n) cout << a[i] << ' '; cout << endl;
//			rep(i, 1, n) cout << x[i] << ' '; cout << endl;
//		}
//		solve3();
		if(c <= 9) solve1();
		else if (c >= 15 && c <= 17) solve2();
		else solve3();
		clear();
	}
	return 0;
}
