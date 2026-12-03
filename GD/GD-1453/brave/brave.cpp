#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 10;
ll c, t, n, q, cnt = 0;
ll a[N], x[N];
ll fr[N], ba[N];
void solve ();
int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	cin >> c >> t;
	while (t --) solve ();
	return 0;
}
void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i) cin >> a[i];
	for (int i = 1; i <= n; ++ i) cin >> x[i];
	while (q --) {
		ll b, y, r; cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b << ' ';
			continue;
		}
		for (int i = 1; i <= n; ++ i) {
			if (i > 1) ba[i] = i - 1;
			if (i < n) fr[i] = i + 1;
		}
		ba[1] = fr[n] = 0;
		ll j = lower_bound (x + 1, x + n + 1, y) - x;
		ll op = 1, fld = 0; // 1 : fr, 0 : ba
		while (r > 0 && fld < n) {
			if (j == 0) break; 
			r -= abs (x[j] - y);
			if (r < 0) break;
			y = x[j];
			if (b >= a[j]) { 
				b += a[j];
				ll nj = -1;
				if (op) nj = fr[j];
				else nj = ba[j];
				ba[fr[j]] = ba[j];
				fr[ba[j]] = fr[j];
				ba[j] = fr[j] = 0;
				j = nj;
				++ fld;
			} else {
				op ^= 1;
				ll nj = -1;
				if (op) nj = fr[j];
				else nj = ba[j];
				j = nj;	
				if (j == 0 || b < a[j]) break;		
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
