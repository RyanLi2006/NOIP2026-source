// Happy! Lucky! Dochy!
# include <bits/stdc++.h>
# define int long long 
using namespace std ; 
int cid , T , a , b ;
int lcm ( int a , int b ) { return a / __gcd ( a , b ) * b ; }
void check ( int & res , int gc ) {
	int nxt = ( a + gc - 1 ) / gc * gc , x = nxt - a ; 
	if ( ( a + x ) / gc <= res / (b + x) + 1 ) res = min ( res , lcm ( a + x , b + x ) ) ;    	
	return ; 
}
void solve () {
	cin >> a >> b ; if ( a > b ) swap ( a , b ) ; 
	if ( a == b ) return cout << a << "\n" , void () ; 
	int mn = lcm ( a , b ) ; 
	if ( b - a >= 1 ) check ( mn , b - a ) ; 
	for ( int gc = 2 ; gc * gc <= (b - a) ; ++ gc ) {
		if ( (b - a) % gc != 0 ) continue ; 
		check ( mn , gc ) ; 
		check ( mn , (b - a) / gc ) ; 
	}
	return cout << mn << '\n' , void () ; 
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) ;
	freopen ( "chord.in" , "r" , stdin ) , freopen ( "chord.out" , "w" , stdout ) ;  
	cin >> cid >> T ; while ( T -- ) solve () ; return 0 ; 
}
// ke neng bao long long 
// suan le ying gai bu hui