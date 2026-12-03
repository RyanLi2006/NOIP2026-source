#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int MAXN = 105 ;
const int MOD = 1e9 + 7 ;
int a[MAXN] ;
int b[MAXN] ;
int n , p ;

int powp[MAXN] ;

struct Node {
	int L , R , col ;
}g[MAXN] ;

bool check(Node u , Node v) {
	if (u.L < v.L and v.L <= u.R and u.R < v.R)	return 1 ;
	if (v.L < u.L and u.L <= v.R and v.R < u.R)	return 1 ;
	return 0 ;
}

unordered_map<int , bool> c ;

int ord[MAXN] ;

int fin[MAXN] ;

int ans = 0 ;
int cnt = 0 ;
void dfs(int u) {
	if (u > n) {
		cnt ++ ;
		
		for (int i = 1 ; i <= n ; i ++) {
			ord[i] = i ;
		}
		
		while (1) {
			for (int i = 1 ; i <= n ; i ++) {
				fin[i] = a[i] ;
			}
			
			for (int i = 1 ; i <= n ; i ++) {
				for (int j = g[ord[i]].L ; j <= g[ord[i]].R ; j ++) {
					fin[j] = g[ord[i]].col ;
				}
			}
			
			int val = 0 ;
			int sum = 0 ;
			for (int i = 1 , j = 1 ; i <= n ; i ++ , j *= n) {
				val += (fin[i] - 1) * j ;
				sum += fin[i] ;
			}
			
			if (!c[val]) {
				c[val] = 1 ;
				ans += powp[sum] ;
				if (ans >= MOD)	ans -= MOD ;
			}
			
			if (!next_permutation(ord + 1 , ord + 1 + n))	break ;
		}
		
		return ;
	}
	
	g[u] = {1 , 0 , 0} ;
	dfs(u + 1) ;
	for (int i = 1 ; i <= u ; i ++) {
		for (int j = u ; j <= n ; j ++) {
			g[u] = {i , j , u} ;
			
			bool flag = 0 ;
			for (int p = 1 ; p < u ; p ++) {
				if (check(g[p] , g[u])) {
					flag = 1 ;
					break ;
				}
			}
			
			if (flag)	continue ;
			
			dfs(u + 1) ;
		}
	}
}

void solve() {
	cin >> n >> p ;
	
	for (int i = 1 ; i <= n ; i ++) {
		cin >> a[i] ;
	}
	
	powp[0] = 1 ;
	for (int i = 1 ; i <= n * n ; i ++) {
		powp[i] = powp[i - 1] * p % MOD ;
	}
	
	c.clear() ;
	ans = 0 ;
	
	dfs(1) ;
	
	cout << ans << "\n" ;
}

signed main() {
	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;

	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
	cout.tie(0) ;
	
	int c , t ;
	cin >> c >> t ;
	
	while (t--) {
		solve() ;
	}

	return 0 ;
}
