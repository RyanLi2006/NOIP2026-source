#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll n, q;

ll a[500005];
ll s[500005];
ll x[500005];

ll st1[500005][21];
ll st2[500005][21];
ll lg[500005];

const int N = 500003;
void pre() {
	lg[1] = 0;
	for (int i = 2; i <= N; i++) {
		lg[i] = lg[i / 2] + 1;
	}
}

void build() {
	for (int i = 1; i <= n; i++) {
		st1[i][0] = a[i] - s[i - 1];
		st2[i][0] = a[i] + s[i];
	}
	
	for (int j = 1; j <= 19; j++) {
		for (int i = 1; i <= n - (1 << j) + 1; i++) {
			st1[i][j] = max(st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1]);
			st2[i][j] = max(st2[i][j - 1], st2[i + (1 << (j - 1))][j - 1]);
		}
	}
}

ll query1(ll l, ll r) {
	ll len = lg[r - l];
	return max(st1[l][len], st1[r - (1 << len) + 1][len]);
}

ll query2(ll l, ll r) {
	ll len = lg[r - l];
	return max(st2[l][len], st2[r - (1 << len) + 1][len]);
}

ll find1(int pl, int pr, ll k, ll d) {
	int l = pl, r = pr;
	while (l < r) {
		int mid = (l + r + 1) >> 1;
		if (query1(pl, mid) <= k && x[mid] - x[pl] <= d) {
			l = mid;
		} else {
			r = mid - 1;
		}
	}
	
	return l;
}

ll find2(int pl, int pr, ll k, ll d) {
	int l = pl, r = pr;
	while (l < r) {
		int mid = (l + r) >> 1;
		if (query2(mid, pr) > k || x[pr] - x[mid] > d) {
			l = mid + 1;
		} else {
			r = mid;
		}
	}
	
	return l;
}

void solve() {
	cin >> n >> q;
	
	ll maxa = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		maxa = max(maxa, a[i]);
	}
	
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	
	for (int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
	}

//	for (int i = 1; i <= n; i++){
//		s1[i] = a[i] - s[i - 1];
//		s2[i] = a[i] + s[i];
//	}
	
	build();
	
	for (int j = 1; j <= q; j++) {
		ll b, y, r;
		cin >> b >> y >> r;
		
		int pr = lower_bound(x + 1, x + 1 + n, y) - x;
		if (pr == n + 1) {
			cout << b << ' ';
			continue;
		}
		
		ll pl = pr - 1;
		ll t = 0;
		int dir = 1;
		
		t += x[pr] - y;
		y = x[pr];
		
		while ((a[pl] <= b || a[pr] <= b) && t <= r) {
//			cerr << pl << ' ' << pr << ' ' << t << endl;
			if (dir == 1) {
				if (pr == n + 1) {
					break;
				} else if (a[pr] <= b && t + x[pr] - y <= r) {
					int nxt = find1(pr, n, b - s[pr - 1], r - t);
					b += s[nxt] - s[pr - 1];
					if (nxt == n) break;
					pr = nxt + 1;
					t += x[pr] - y;
					y = x[pr];
				} else {
					t += x[pr] - y;
					y = x[pr];
				}
				
				dir *= -1;
				t += x[pr] - x[pl];
				y = x[pl];
			}
			
			if (dir == -1) {
				if (pl == 0) {
					break;
				} else if (a[pl] <= b && t + y - x[pl] <= r) {
					int nxt = find2(1, pl, b + s[pl], r - t);
//					cerr << nxt << endl;
//					cerr << b << endl;
					b += s[pl] - s[nxt - 1];
					if (nxt == 1) break;
					pl = nxt - 1;
					t += y - x[pl];
					y = x[pl];
				} else {
					t += y - x[pl];
					y = x[pl];
				}
				
				dir *= -1;
				t += x[pr] - x[pl];
				y = x[pr];
			}
		}
		
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	pre();
	
	int c, t;
	cin >> c >> t;
	
	for (int i = 0; i < t; i++) {
		solve();
	}
}
