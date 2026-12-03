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

const ll N = 1e5 + 7, M = 200; 
const ld eps = 1e-6; 
const ll mod = 1e9 + 7, inf = 1e18; 

ll cas, t; 
ll n, p, a[N], b[N], c[N]; 

map <ull, ll> Mp; 
vector <ll> vec; 
ll fstpow(ll x, ll n) {
	ll res = 1ll; 
	while (n) {
		if (n & 1) 
			res = res * x % mod; 
		n >>= 1; 
		x = x * x % mod;  
	}
	return res; 
}
ull get() {
	ull p = 0; 
	for (ll i = 1; i <= n; ++ i ) 
		p = p * 13331 + b[i]; 
	return p; 
}
ll tott() {
	ll res = 0; 
	for (ll i = 1; i <= n; ++ i ) res += b[i]; 
	return res; 
}
void dfs() {
	ull hs = get(); 
	if (Mp[hs]) return ; 
	Mp[hs] = true; 
	vec.pb(tott()); 
//	cout << "new " << '\n'; 
//	for (ll i = 1; i <= n; ++ i ) cout << b[i] << ' '; cout << '\n'; 
	for (ll i = 1; i <= n; ++ i ) {
		for (ll j = 1; j <= i; ++ j ) {
			for (ll k = i; k <= n; ++ k ) {
				vector <ll> c; 
				for (ll l = j; l <= k; ++ l ) c.pb(b[l]), b[l] = i; 
				dfs(); 
				for (ll l = j; l <= k; ++ l ) b[l] = c[l - j]; 
			}
		}
	}
}
ll cnt[N]; 
void S1() {
	// n <= 6 
	// ÖÁ¶à 2e5 ÖÖ×´Ì¬ 
	Mp.clear(); 
	for (ll i = 1; i <= n; ++ i ) b[i] = a[i]; 
	vec.clear(); 
	dfs(); 
//	for (auto x : vec) ++ cnt[x]; 
//	cout << "n = " << n << '\n'; 
//	for (ll i = 0; i <= n * n; ++ i ) {
//		if (cnt[i]) 
//			cout << i << ' ' << cnt[i] << '\n'; 
//	}
//	cout << '\n'; // return ; 
	ll ans = 0; 
	for (auto x : vec) 
		ans += fstpow(p, x), ans %= mod; 
	cout << ans << '\n'; 
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 6
1 0 
1
2 0 
1 2
3 0 
1 2 3
4 0 
1 2 3 4
5 0 
1 2 3 4 5
6 0 
1 2 3 4 5 6

0 6
1 2 
0
2 2 
0 0
3 2 
0 0 0 
4 2 
0 0 0 0 
5 2 
0 0 0 0 0
6 2 
0 0 0 0 0 0

*/

signed main() {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	
	FstIO; 
	
	cin >> cas >> t; 
	for (ll _ = 1; _ <= t; ++ _ ) {
		cin >> n >> p; 
		for (ll i = 1; i <= n; ++ i ) cin >> a[i]; 
		S1(); 
	}
	
	return 0; 
} 
