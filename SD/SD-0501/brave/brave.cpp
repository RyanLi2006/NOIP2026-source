#include <bits/stdc++.h>
#define debug(x) cout<<#x<<" = "<<x<<'\n' ;
using namespace std ;

using ll = long long ;

const int N = 6e5 ; 
int n, q, vis[N] ;
struct node {
	ll a, x ; 
} p[N] ;

ll dist(ll x, ll y) {
	return  max(x, y) - min(x, y) ; 
}

bool cmp(const node &a, const node &b) {
	return a.x < b.x ; 
}

void solve(ll b, ll y, ll r) { // b power y position r time   1m/s
	int dir = 1 ; int ok = 1 ; 
	int hill = 0 ; 
	while (ok) {
		if (hill >= 2) break ; 
		ok = 0 ;  ll pos = -1 ; 
		if (dir == 1) { 
			for (int i = 1; i <= n; i ++) {
				if (p[i].x >= y && !vis[i]) {
					if (pos == -1) {
						pos = i ; 
						if (p[i].a <= b  && dist(y, p[i].x) <= r) {
							ok = 1 ;  r -= dist(y, p[i].x); vis[i] = 1 ; b += p[i].a ;  y = p[i].x  ; 
						}	
					} else break ; 	
					if (ok) break ; 
				} 
			}
			if (!ok) {  
				if (p[pos].a > b) {
					dir = -1 ;ok = 1 ;  hill ++ ; 
				} else {
					break ; 
				}
			}
		} else {  
			for (int i = n; i >= 1; i --) {
				if (p[i].x <= y && !vis[i]) {
					if (pos == -1) {
						pos = i ; 
						if (p[i].a <= b && dist(y, p[i].x) <= r) {
							ok = 1 ;  r -= dist(y, p[i].x) ;vis[i] = 1 ; b += p[i].a ;  y = p[i].x ; 
						}	
					} else break ; 	
					if (ok) break ; 
				} 
			}
			if (!ok) {
				if (p[pos].a > b) {
					dir = 1 ;  ok = 1 ; hill++ ; 
				} else {
					break ; 
				}
			}
		}
	}
	cout << b << ' ' ; 
}

void solve0 () {
	
	cin >> n >> q ; 
	for (int i = 1; i <= n ; i++) cin >> p[i].a ; 
	for (int i = 1; i <= n ; i++) cin >> p[i].x ; 	
	
	sort(p + 1, p + n + 1, cmp) ; 
	
	while (q --) {
		int b, y; ll r ; cin >> b >> y >> r ; 
		for (int i = 0; i <= n; i ++) vis[i] = 0 ; 
		solve (b, y, r) ; 
	}
	
}

int main() {
	freopen("brave.in", "r", stdin) ; 
	freopen("brave.out", "w", stdout) ; 
	int c, T = 0 ; cin >> c >> T ; 
	while (T --) {
		solve0 () ; cout << '\n' ; 
	}

	return 0 ;
}

