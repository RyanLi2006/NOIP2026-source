#include <bits/stdc++.h> 

#define FstIO ios::sync_with_stdio(0), cin.tie(0) 
#define pii pair <ll, ll> 
#define fi first 
#define se second 
#define pb push_back 

using namespace std; 
using ll = long long; 
using ld = long double; 
using ull = unsigned long long; 

const ll N = 6e5 + 7, M = 200; 
const ld eps = 1e-6; 
const ll mod = 1e9 + 7, inf = 1e18; 

ll c, t, maxA; 
ll n, q; 
ll x[N], a[N]; 

ll ps[N]; 
ll find(ll u) {
	ll l = 1, r = n, p = -1; 
	while (l <= r) {
		ll mid = l + r >> 1; 
		if (x[mid] > u) 
			p = mid, r = mid - 1; 
		else
			l = mid + 1; 
	}
	return p; 
} 
void solA(ll T) {
	cin >> n >> q; // q = 10; 
	maxA = 0; 
	for (ll i = 1; i <= n; ++ i ) cin >> a[i], maxA = max(maxA, a[i]); 
	for (ll i = 1; i <= n; ++ i ) cin >> x[i]; 
	/*
	if (T == 72) {
		cout << n << ' ' << q << '\n'; 
		for (ll i = 1; i <= n ; ++ i ) cout << a[i] << ' '; cout << '\n'; 
		for (ll i = 1; i <= n ; ++ i ) cout << x[i] << ' '; cout << '\n'; 
		for (ll i = 1; i <= q; ++ i ) {
			ll b, y, r; cin >> b >> y >> r; 
			cout << b << ' ' << y << ' ' << r << '\n'; 
		}
		return ; 
	}
	*/
//	for (ll i = 1; i <= n; ++ i ) ps[i] = ps[i - 1] + x[i]; 
	for (ll _ = 1; _ <= q; ++ _ ) {
		ll b, y, r; cin >> b >> y >> r; 
		ll R = find(y); // first > y
		if (R == -1 || x[R] - y > r) {
			cout << b << ' '; 
			continue; 
		}
		r -= (x[R] - y); 
		ll L = R - 1; 
//		bool dir = true; 
		while (true) {
//			cout << "now " << R << ' ' << b << ' ' << r << '\n'; 
			if (b >= a[R]) {
				b += a[R]; 
				if (R == n || x[R + 1] - x[R] > r) break; 
				r -= (x[R + 1] - x[R]); 
				++ R; 
				continue; 
			}
			if (L <= 0) break; 
			if (x[R] - x[L] > r) break; 
			r -= (x[R] - x[L]); 
			bool ok = false; 
			while (true) {
				if (b >= a[L]) {
					b += a[L]; ok = true; 
					if (L == 1 || x[L] - x[L - 1] > r) {
						ok = false; 
						break; 
					}
					r -= (x[L] - x[L - 1]); 
					-- L; 
				}
				else break; 
			}
			if (!ok) break; 
			if (x[R] - x[L] > r) break; 
			r -= (x[R] - x[L]); 	
		}
//		cout << "end " << R << '\n'; 
		cout << b << ' '; 
	}
	cout << '\n'; 
}

ll s[N]; 
void solB() {
	cin >> n >> q; maxA = 0; 
	for (ll i = 1; i <= n; ++ i ) {
		cin >> a[i]; 
//		pre[i] = max(pre[i - 1], a[i]); 
//		pre[i] = max(pre[i - 1], a[i]); 
		s[i] = s[i - 1] + a[i]; 
		maxA = max(maxA, a[i]); 	
	}
//	suf[n + 1] = 0; 
//	for (ll i = n; i; -- i ) 
//		suf[i] = max(suf[i + 1], a[i]); 
	for (ll i = 1; i <= n; ++ i ) cin >> x[i]; 
	for (ll _ = 1; _ <= q; ++ _ ) {
		ll b, y, r; cin >> b >> y >> r; 
		ll R = find(y); // first > y
		if (R == -1 || x[R] - y > r) {
			cout << b << ' '; 
			continue; 
		}
		r -= (x[R] - y); 
		ll L = R - 1; 
		ll dir = 2; 
		while (true) {
//			cout << "now " << R << ' ' << b << ' ' << r << '\n'; 
			if (b >= maxA) {
				dir = 0; 
				break; 
			}
			if (b >= a[R]) {
				b += a[R]; 
				if (R == n || x[R + 1] - x[R] > r) break; 
				r -= (x[R + 1] - x[R]); 
				++ R; 
				continue; 
			}
			if (L <= 0) break; 
			if (x[R] - x[L] > r) break; 
			r -= (x[R] - x[L]); 
			bool ok = false; 
			while (true) {
				if (b >= maxA) {
					dir = 1; 
					break; 
				}
				if (b >= a[L]) {
					b += a[L]; ok = true; 
					if (L == 1 || x[L] - x[L - 1] > r) {
						ok = false; 
						break; 
					}
					r -= (x[L] - x[L - 1]); 
					-- L; 
				}
				else break; 
			}
			if (dir != 2 || !ok) break; 
			if (x[R] - x[L] > r) break; 
			r -= (x[R] - x[L]); 	
		}
		if (dir != 2) {
			if (dir == 0) {
				ll o = R, e = n, ps = -1; 
				while (o <= e) {
					ll mid = o + e >> 1; 
					if (x[mid] - x[R] <= r)
						ps = mid, o = mid + 1; 
					else
						e = mid - 1; 
				}
				if (~ps) 
					b += s[ps] - s[R - 1]; 
			}
			else {
				ll o = 1, e = L, ps = -1; 
				while (o <= e) {
					ll mid = o + e >> 1; 
					if (x[L] - x[mid] <= r)
						ps = mid, e = mid - 1; 
					else
						o = mid + 1; 
				}
				if (~ps) 
					b += s[L] - s[ps - 1]; 
			}
			
		}
//		cout << "end " << R << '\n'; 
//		cout << L << ' ' << R << ' ' << dir << '\n'; 
		cout << b << ' '; 
	}
	cout << '\n'; 
}

ll pmx[N];  
void solC() {
	cin >> n >> q; 
	maxA = 0; 
	for (ll i = 1; i <= n; ++ i ) cin >> a[i], maxA = max(maxA, a[i]); 
	for (ll i = 1; i <= n; ++ i ) cin >> x[i]; 
	pmx[1] = a[1]; s[1] = a[1]; 
	for (ll i = 2; i <= n; ++ i ) {
		pmx[i] = max(pmx[i - 1], a[i] - s[i - 1]); 
		s[i] = s[i - 1] + a[i]; 
	}
//	q = 10; 
	for (ll _ = 1; _ <= q; ++ _ ) {
		ll y, b, r; cin >> b >> y >> r; 
		ll L = 1, R = n, p1 = 0, p2 = 0; 
		while (L <= R) {
			ll mid = L + R >> 1; 
			if (x[mid] - y <= r) 
				p1 = mid, L = mid + 1; 
			else
				R = mid - 1; 
		}
		L = 1, R = n; 
		while (L <= R) {
			ll mid = L + R >> 1; 
			if (b >= pmx[mid]) 
				p2 = mid, L = mid + 1; 
			else
				R = mid - 1; 
		}
//		cout << p1 << ' ' << p2 << '\n'; 
		cout << b + s[min(p1, p2)] << ' '; 
	}
	cout << '\n'; 
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6

0 2
5 2
1 1 1 1 1
1 2 3 4 5
*/

signed main() {
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	
	FstIO; 
	
	cin >> c >> t;  // t = 1; 
	for (ll _ = 1; _ <= t; ++ _ ) {
		if (c <= 9) {
			solA(_); 
			continue; 
		}
		if (10 <= c && c <= 12) {
			solB(); 
			continue; 
		}
		if (15 <= c && c <= 17) {
			solC(); 
			continue; 
		}
		solB(); 
	}
	
	
	return 0; 
} 
