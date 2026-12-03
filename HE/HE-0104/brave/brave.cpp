#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1LL<<60;
const int inf = 1 << 30;

const int N = 5e5 + 10;

int n, q, x[N], a[N];

namespace BL {
	void sol() {
		for (int tc = 1; tc <= q; tc++) {
			int b, y;
			ll r;
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << ' ';
				continue;
			}
			int it = upper_bound(x + 1, x + n + 1, y) - x;
			
			bool ok = false, ok1 = false;
			if (a[it] > b) {
				if (it == 1) {
					cout << b << ' ';
					continue;
				}
				ok = true;
			}
			if (a[it - 1] > b) {
				ok1 = true;
			}
			if (ok & ok1) {
				cout << b << ' ';
				continue;
			} 
			
			int id = it, d = 1, cnt = 0;
			ll dis = 0, pos = y;
			ll curb = b;
			for (; ; ) {
				ll now = x[it] - pos;
				if (now < 0) now = -now;
				dis += now;
//				cout << it << ' ' << pos << '\n';
				if (dis > r) break;
				if (cnt >= n || it <= 0 || it > n) break; 
				if (a[it] <= curb) {
					id = min(id, it);
					curb += a[it];
					++cnt;
					pos = x[it]; 
					it += d;
				} else {
					if (d == -1) d = 1;
					else d = -1;
					pos = x[it];
					it = id - 1;
				}
			}
			cout << curb << ' ';
		}
		cout << '\n';
	}
}

struct Qr {
	int b, y;
	ll r;
	int id;
	Qr() {
	}
	Qr(int _b, int _y, ll _r, int _id) {
		b = _b, y = _y, r = _r, id = _id;
	}
} qr[N];

namespace C {
	bool ck() {
		for (int i = 1; i <= q; i++) {
			if (qr[i].y >= x[1])  return false;
		}
		return true;
	}
	ll s[N], d[N];
	void sol() {
		s[0] = 0;
		for (int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i];
			d[i] = a[i] - s[i - 1];
			d[i] = max(d[i], d[i - 1]);
		} 
		for (int i = 1; i <= q; i++) {
			int b = qr[i].b, y = qr[i].y, p;
			ll r = qr[i].r;
			ll pos = y + r;
			if (pos >= x[n]) {
				p = n;
			} else {
				p = upper_bound(x + 1, x + n + 1, pos) - x - 1;
			}
			if (b < a[1]) {
				cout << b << ' ';
				continue;
			}
			
			int L = 1, R = n;
			while (L <= R) {
				int mid = L + (R - L) / 2;
				if (d[mid] <= b) {
					L = mid + 1;
				} else {
					R = mid - 1;
				} 
			}
			int P = min(L - 1, p);
			cout << b + s[P] << ' ';
		}
		cout << '\n';
	}
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	
	if (max(n, q) <= 2000) {
		BL::sol();
		return;
	}
	
	for (int i = 1; i <= q; i++) {
		int b, y;
		ll r;
		cin >> b >> y >> r;
		qr[i] = {b, y, r, i};
	}
	
	if (C::ck()) {
		C::sol();
		return;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	} 
	 
	return 0;
} 
