// Happy! Lucky! Dochy!
# include <bits/stdc++.h>
# define int long long 
# define pb push_back
using namespace std ; 
constexpr int N = 2e5 + 5 , INF = 1e9 ; 
int cid , T , n , q , a[N] , b[N] , res = INF , vis[N] , val[N] , ok[N] ;
vector < int > g[N] ; 
int find ( int x ) { return s[x] == x ? x : s[x] = find ( s[x] ) ; }
void merge ( int x , int y ) {
	int fx = find ( x ) , fy = find ( y ) ; 
	if ( fx == fy ) return ; 
	s[fy] = fx ; return ; 
}
void dfs ( int w , int r , int now ) {
	if ( now == n - w ) {
		int sum = 0 ; for ( int i = 1 ; i <= n ; ++ i ) deg[i] = 0 , s[i] = i , ok[i] = 0 ; 
		for ( int i = 1 ; i <= n ; ++ i ) for ( auto & v : g[i] ) if ( vis[i] == 0 && vis[v] == 0 ) merge ( i , v ) , deg[v] ++ ; 
		int bel = 0 , flg = 1 ; 
		for ( int i = 1 ; i <= n ; ++ i ) if ( ! vis[i] ) {
			if ( ! bel ) bel = find ( i ) ; 
			else if ( find ( i ) != bel ) flg = 0 ; 
		}
		int sum = 0 , ans = 0 ; 
		for ( int i = 1 ; i <= n ; ++ i ) sum += max ( deg[i] - 2 , 0ll ) ; 
		if ( sum <= r ) return ; 
		if ( ! flg ) return ;
		for ( int i = 1 ; i <= n - w - 1 ; ++ i ) {
			int now = val[i] ; 
			multiset < int > s ; 
			for ( auto & v : g[now] ) if ( ok[v] ) s.insert ( v ) ; 
			if ( s.size () == 0 ) ans += min ( a[now] , b[now] ) ; 
			else if ( s.size () == 1 ) ans += min ( a[now] + *s.begin () , b[now] ) ; 
			else if ( s.size () >= 2 ) { int mx = *s.begin () ; s.erase ( s.begin () ) ; ans += min ( ans , a[now] + mx + *s.begin () , b[now] ) ; }
			ok[now] = 1 ; 
		}
		res = min ( res , ans ) ; 
		return ; 
	}
	for ( int j = 1 ; j <= n ; ++ j ) if ( ! vis[j] ) vis[j] = 1 , val[now] = j , dfs ( w , r , now + 1 ) , vis[j] = 0 , val[now] = 0 ;
}
void solve () {
	cin >> n >> q ; for ( int i = 1 ; i <= n ; ++ i ) cin >> a[i] >> b[i] ;
	for ( int i = 1 ; i < n ; ++ i ) { int u , v ; cin >> u >> v , g[u].pb ( v ) , g[v].pb ( u ) ; }
	while ( q -- ) {
		int w , r ; cin >> w >> r ;
		res = INF ; 
		dfs ( w , r , 1 ) ; 
		cout << res << "\n" ; 
	}
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) ; 
	freopen ( "bomb.in" , "r" , stdin ) , freopen ( "bomb.out" , "w" , stdout ) ; 
	cin >> cid >> T ; while ( T -- ) solve () ; return 0 ; 
}
// jikule