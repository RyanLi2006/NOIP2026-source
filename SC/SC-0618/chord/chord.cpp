/*

Start Code At 2026/11/28 8:41:37.

Code By Bestart (luogu uid : 1062290) .

*/

#include <bits/stdc++.h>
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf , 1 , fread_cnt , stdin) , p1 == p2) ? EOF : *p1 ++)

using namespace std ;

using db = double ;
using ll = long long ;
using ldb = long double ;
using uint = unsigned int ;
using ull = unsigned long long ;

#define inline
//#define int long long

mt19937_64 rnd(chrono :: system_clock :: now() .time_since_epoch() .count()) ;
const size_t fread_cnt = 1 << 20 ;
const size_t MN = 1e6 + 10 ;
const int mod = 998244353 ;
//const int inf = 1e9 + 7 ;
const ll inf = 1e18 ;

char buf[fread_cnt] , *p1 = buf , *p2 = buf ;

template <typename T = int>
inline T read()
{
	T x = 0 ;  bool f = 0 ;  char ch = gc() ;
	while(ch < '0' || ch > '9')  f ^= ch == '-' , ch = gc() ;
	while(ch >= '0' && ch <= '9')  x = (x << 3) + (x << 1) + (ch ^ 48) , ch = gc() ;
	return f ? -x : x ;
}


ll ans ;
int a , b ;

inline ll mygcd (ll x , ll y) {
	if(x == 0)  return y ;
	while(x ^= y ^= x ^= y %= x) ;
	return y ;
}

inline ll mylcm (ll x , ll y) {
	return x*y/mygcd(x,y) ;
}

inline void work (int d) {
	int k = (b+d-1)/d ;
	int x = k*d-b ;
	ans = min(ans , mylcm(a+x,b+x)) ;
}

inline bool solve()
{
	
	cin >> a >> b , ans = inf ;
	if(a == b)  return cout << a << '\n' , 0 ;
	if(a < b)  swap(a , b) ;
	int v = a - b ;
	for(int d = 1 ; d*d <= v ; ++ d) {
		if(d*d == v)  work(d) ;
		else  work(d) , work(v/d) ;
	}
	cout << ans << '\n' ;
	
	return 0 ;
}

signed main()
{
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	
	cin.tie(0) -> sync_with_stdio(0) ;
	
//	system("fc chord.out chord6.ans") ;
	
	int __c_ , __T_ ;  cin >> __c_ >> __T_ ;  while(__T_ --)  solve() ;
	
//	while(!solve()) ;
	
//	solve() ;
	
	return 0 ;
}
