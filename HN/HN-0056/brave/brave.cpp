// Happy! Lucky! Dochy!
# include <bits/stdc++.h>
# define int long long 
# define lid ( id << 1 )
# define rid ( id << 1 | 1 )
using namespace std ; 
constexpr int N = 5e5 + 5 , INF = 3E18 ; 
int cid , T , n , q , a[N] , x[N] , cnt[N] , res[N] , mxx , sum[N] ;
struct node { int b , y , r , id ; } Q[N] ; 
int val[N << 2] ; 
void build ( int id , int l , int r ) {
	val[id] = -INF ; if ( l == r ) return val[id] = ( l == n + 1 ? INF : sum[l] - 2ll * sum[l - 1] ) , void () ;
	int mid = ( l + r ) >> 1 ; build ( lid , l , mid ) , build ( rid , mid + 1 , r ) ; 
	return val[id] = max ( val[lid] , val[rid] ) , void () ; 
}
int query ( int id , int ql , int qr , int x ) {
	if ( ql == qr ) return ql ; int mid = ( ql + qr ) >> 1 ; 
	return val[lid] > x ? query ( lid , ql , mid , x ) : query ( rid , mid + 1 , qr , x ) ;  
}
namespace brute {
	int solve ( int id , int b , int y , int r ) {
		int lft = lower_bound ( x + 1 , x + n + 1 , y ) - x - 1 , rgt = lft + 1 , now = y , op = 0 ; 
		while ( 1 ) {
			bool ok = 0 ; 
			if ( lft == 0 && rgt == n + 1 ) break ; 
			if ( op ^ 1 ) {
				if ( rgt == n + 1 ) break ; 
				while ( rgt <= n ) {
					if ( r - abs ( now - x[rgt] ) < 0 ) { ok = 1 ; break ; }
					r -= abs ( now - x[rgt] ) , now = x[rgt] ;
					if ( b >= mxx ) { 
						int tnxt = upper_bound ( x + 1 , x + n + 1 , r + now ) - x - 1 ; 
						b += sum[tnxt] - sum[rgt - 1] ; 
						return b ; 
					} 
					if ( b >= a[rgt] ) b += a[rgt] , ++ rgt ; 
					else { if ( cnt[rgt] == id ) { ok = 1 ; break ; } cnt[rgt] = id , op ^= 1 ; break ; }
				}
			}
			else {
				if ( lft == 0 ) break ; 
				while ( lft >= 1 ) {
					if ( r - abs ( now - x[lft] ) < 0 ) { ok = 1 ; break ; }
					r -= abs ( now - x[lft] ) , now = x[lft] ; 
					if ( b >= mxx ) { 
						int tnxt = lower_bound ( x + 1 , x + n + 1 , now - r ) - x ; 
						b += sum[lft] - sum[tnxt - 1] ; 
					 	return b ; 
					}
					if ( b >= a[lft] ) b += a[lft] , -- lft ; 
					else { if ( cnt[lft] == id ) { ok = 1 ; break ; } cnt[lft] = id , op ^= 1 ; break ; }
				}
			}

			if ( ok ) break ; 
		} 
		return b ; 
	}
	void main () {
		for ( int i = 1 ; i <= n ; ++ i ) sum[i] = sum[i - 1] + a[i] , mxx = max ( mxx , a[i] ) ; 
		for ( int tt = 1 ; tt <= q ; ++ tt ) res[tt] = solve ( tt , Q[tt].b , Q[tt].y , Q[tt].r ) ; 
		for ( int i = 1 ; i <= q ; ++ i ) cout << res[i] << " " ; 
		return cout << "\n" , void () ;  
	}
}
namespace subC {
	int solve ( int id , int b , int y , int r ) {
		int timedead = upper_bound ( x + 1 , x + n + 1 , y + r ) - x - 1 ;
		int klp = query ( 1 , 1 , n + 1 , b ) , pos = min ( timedead , klp - 1 ) ; 
		return b + sum[pos] ; 
	}
	void main () {	
		for ( int i = 1 ; i <= n ; ++ i ) sum[i] = sum[i - 1] + a[i] , mxx = max ( mxx , a[i] ) ; 
		build ( 1 , 1 , n + 1 ) ; 
		for ( int tt = 1 ; tt <= q ; ++ tt ) res[tt] = solve ( tt , Q[tt].b , Q[tt].y , Q[tt].r ) ; 
		for ( int i = 1 ; i <= q ; ++ i ) cout << res[i] << " " ; 
		return cout << "\n" , void () ; 
	}
}
void solve () {
	cin >> n >> q , mxx = 0 ; 
	for ( int i = 1 ; i <= n ; ++ i ) cin >> a[i] , cnt[i] = 0 ; 
	for ( int i = 1 ; i <= n ; ++ i ) cin >> x[i] ; 
	for ( int i = 1 ; i <= q ; ++ i ) cin >> Q[i].b >> Q[i].y >> Q[i].r , Q[i].id = i ; 
	if ( cid <= 14 ) return brute :: main () , void () ; 
	if ( cid >= 15 && cid <= 17 ) return subC :: main () , void () ; 	
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) ; 
	freopen ( "brave.in" , "r" , stdin ) , freopen ( "brave.out" , "w" , stdout ) ; 
	cin >> cid >> T ; while ( T -- ) solve () ; return 0 ; 
}
// 给我写的绝望综合征犯了，感觉就是很简单但是想不出来，无敌了，sanbsanbsanbsanb 不要你离开
// sanb，我必须这么做
// 唉可惜了这把贪了
// yao shi zheng jie shi you hua bao li wo yao po beng le 