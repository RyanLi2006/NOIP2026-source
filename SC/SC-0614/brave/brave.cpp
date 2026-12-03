#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int N = 6e5 + 5 ; 
int n , q , a[N] , x[N] , pre[N] , st[N][25] , lg[N] ;

int query(int l , int r) {
	int k = lg[r - l + 1] ;
	return max(st[l][k] , st[r - (1 << k) + 1][k]) ;
} 

void solve1() {
	cin >> n >> q ;
	lg[0] = -1 ;
	for(int i = 1 ; i <= n ; ++ i) {
		cin >> a[i] ;
		lg[i] = lg[i >> 1] + 1 ;
		pre[i] = pre[i - 1] + a[i] ;
		st[i][0] = a[i] - pre[i - 1] ;
	}
	for(int j = 1 ; j <= 20 ; ++ j) {
		for(int i = 1 ; i + (1 << j) - 1 <= n ; ++ i) {
			st[i][j] = max(st[i][j - 1] , st[i + (1 << j - 1)][j - 1]) ;
		}
	}
	for(int i = 1 ; i <= n ; ++ i) {
		cin >> x[i] ;
	}
	while(q --) {
		int b , y , r ;
		cin >> b >> y >> r ;
		int u = 1 ;
		for(int j = 20 ; j >= 0 ; -- j) {
			if(u + (1 << j) - 1 <= n) {
				if(st[u][j] <= b) {
					u += 1 << j ; 
				}
			}			
		}
		if(a[u] - pre[u - 1] > b) {
			-- u ;
		}
		int pos = upper_bound(x + 1 , x + n + 1 , y + r) - x - 1 ;
		int res = b + pre[min(u , pos)] ;
		cout << res ;
		if(q) {
			cout <<' ' ;
		}
	}
	cout <<'\n' ;
}

void solve() {
	cin >> n >> q ;
	for(int i = 1 ; i <= n ; ++ i) {
		cin >> a[i] ; 
	} 
	for(int i = 1 ; i <= n ; ++ i) {
		cin >> x[i] ; 
	}
	while(q --) {
		int b , y , r ;
		cin >> b >> y >> r ;
		stack <pair <int , int>> stk ;
		queue <pair <int , int>> q ;
		for(int i = 1 ; i <= n ; ++ i) {
			if(x[i] < y) {
				stk.push({x[i] , a[i]}) ;
			} else {
				q.push({x[i] , a[i]}) ;
			}
		}  
		bool dir = 1 ;
		int now = y , t = 0 , cnt = 0 ;
		while(1) {
			if(cnt >= 2) break ;
			if(dir && q.empty()) break ;
			if(dir == 0 && stk.empty()) break ;
			if(dir) {
				auto cur = q.front() ;
				if(t + abs(now - cur.first) > r) break ;
				while(t + abs(now - cur.first) <= r) {
					t += abs(now - cur.first) ;
					now = cur.first ;
					if(b >= cur.second) {
						cnt = 0 ;
						b += cur.second ;
						q.pop() ;
						if(q.empty()) {
							break ;
						} else {
							cur = q.front() ;
						}
					} else {
						++ cnt ;
						dir ^= 1 ;
						break ;
					}
				}
			} else {
				auto cur = stk.top() ;
				if(t + abs(now - cur.first) > r) break ;
				while(t + abs(now - cur.first) <= r) {
					t += abs(now - cur.first) ;
					now = cur.first ;
					if(b >= cur.second) {
						cnt = 0 ;
						b += cur.second ;
						stk.pop() ;
						if(stk.empty()) {
							break ;
						} else {
							cur = stk.top() ;
						}
					} else {
						++ cnt ;
						dir ^= 1 ;
						break ; 
					}
				}
			}
		}
		cout << b <<' '; 
	} 
	cout <<'\n' ;
}

signed main() {
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	
	ios_base::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	
	int c , T ;
	cin >> c >> T ;
	while(T --) {
		if(c >= 15 && c <= 17) solve1() ;
		else solve() ;
	} 
	return 0 ;
}