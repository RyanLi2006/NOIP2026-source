#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll maxn = 5000025;
ll c, t, n, q, a[maxn], x[maxn];
ll sum[maxn];

ll lg2[maxn];
ll st[maxn][25];
void init() {
	lg2[1] = 0;
	for (int i = 2; i <= maxn - 10; ++ i) lg2[i] = 1 + lg2[i>>1];
}
void build() {
	for (int i = 1; i <= n; ++ i) st[i][0] = a[i];
	for (int j = 1; j <= 23; ++ j) {
		for (int i = 1; i <= n; ++ i) {
			st[i][j] = max(st[i][j-1], st[i+(1 << (j-1))][j-1]);
		}
	}
}
ll query(ll l, ll r) {
	return max(st[l][lg2[r-l]], st[r+1-(1 << lg2[r-l])][lg2[r-l]]);
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	ll b, y, rr;
	for (int i = 0; i < q; ++ i) {
		cin >> b >> y >> rr;
		ll l = 0, r = n, mid;
		if (y < x[1]) r = 0;
		while (l != r) {
			if (x[mid = (l + r + 1) >> 1] < y) l = mid;
			else r = mid - 1;
		}
		if (r == n) {
			cout << b << " \n"[i == q-1];
			continue;
		}

		r ++;
		bool rv = 0;
		rr -= x[r] - y;
		//cout <<"#"<< rr<<"#\n";
		while (rr >= 0) {
			//cout << '\n'<<l << ' '<<r <<' '<<b <<' '<<rv<<'\n';
			//cout <<"-"<< rr<<"-\n";
			if (rv) {
				if (a[l] > b) {
					if (a[r] > b) break;
					rr -= x[r] - x[l];
					rv = 0;
				} else {
					b += a[l];
					if (l == 1) break;
					rr -= x[l] - x[l-1];
					l --;
				}
			} else {
				if (a[r] > b) {
					if (l == 0) break;
					rr -= x[r] - x[l];
					rv = 1;
				} else {
					b += a[r];
					if (r == n) break;
					rr -= x[r+1] - x[r];
					r ++;
				}
			}
		}
		cout << b << " \n"[i == q-1];
	}
}
void solve2() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i) {
		cin >> a[i];
		sum[i] = a[i] + sum[i-1];
	}
	build();
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	ll b, y, rr;
	for (int i = 0; i < q; ++ i) {
		cin >> b >> y >> rr;
		ll l = 0, r = n, mid;
		if (y < x[1]) r = 0;
		while (l != r) {
			if (x[mid = (l + r + 1) >> 1] < y) l = mid;
			else r = mid - 1;
		}
		if (r == n) {
			cout << b << " \n"[i == q-1];
			continue;
		}

		r ++;
		bool rv = 0;
		rr -= x[r] - y;
		//cout <<"#"<< rr<<"#\n";
		while (rr >= 0) {
			//cout << '\n'<<l << ' '<<r <<' '<<b <<' '<<rv<<'\n';
			//cout <<"-"<< rr<<"-\n";
			if (rv) {
				if (a[l] > b) {
					if (a[r] > b) break;
					rr -= x[r] - x[l];
					rv = 0;
				} else {
					ll lx = 1, rx = l, mid;
					while (lx != rx) {
						if (query(mid = (lx + rx) >> 1, l) <= b && x[l] - x[mid] <= rr) rx = mid;
						else lx = mid + 1;
					}
					rx --;
					b += sum[l] - sum[rx];
					rr -= x[l] - x[rx];
					l = rx;
					if (l == 0) break;
				}
			} else {
				if (a[r] > b) {
					if (l == 0) break;
					rr -= x[r] - x[l];
					rv = 1;
				} else {
					ll lx = r, rx = n, mid;
					while (lx != rx) {
						if (query(r, mid = (lx + rx + 1) >> 1) <= b && x[mid] - x[r] <= rr) lx = mid;
						else rx = mid - 1;
					}
					b += sum[lx] - sum[r-1];
					if (lx == n) break;
					rr -= x[lx+1] - x[r];
					r = lx + 1;
				}
			}
		}
		cout << b << " \n"[i == q-1];
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	init();
	while (t--) {
		if (c >= 10) solve2();
		else solve();
	}
	return 0;
}
/*
1 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/

