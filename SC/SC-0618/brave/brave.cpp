/*

Start Code At 2026/11/28 8:57:52.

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
const int inf = 1e9 + 7 ;
//const ll inf = 1e18 ;

char buf[fread_cnt] , *p1 = buf , *p2 = buf ;

template <typename T = int>
inline T read()
{
	T x = 0 ;  bool f = 0 ;  char ch = gc() ;
	while(ch < '0' || ch > '9')  f ^= ch == '-' , ch = gc() ;
	while(ch >= '0' && ch <= '9')  x = (x << 3) + (x << 1) + (ch ^ 48) , ch = gc() ;
	return f ? -x : x ;
}


inline bool solve1()
{
	int n , m ;
	cin >> n >> m ;
	vector<ll> vis(n+2,0) ;
	vector<int> a(n+2,0) , x(n+2,0) ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> a[i] ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> x[i] ;
	for(int oo = 1 , y , p , pre , suf ; oo <= m ; ++ oo) {
		ll b , r ;
		cin >> b >> y >> r , p = pre = suf = 0 ;
		for(int i = 1 ; i <= n ; ++ i)  if(x[i] >= y) { p = i ;  break ; }
		if(p == 0) { cout << b << " \n"[oo == m] ;  continue ; }
		pre = p-1 , suf = p ;
		for(int i = 1 ; i <= n ; ++ i)  vis[i] = 0 ;
		while(p >= 1 && p <= n && r >= abs(x[p]-y)) {
			if(vis[p] == b)  break ;
			r -= abs(x[p]-y) , y = x[p] ;
			if(b >= a[p]) {
				b += a[p] ;
				if(p == suf)  ++ p , ++ suf ;
				else  -- p , -- pre ;
			}
			else {
				vis[p] = b ;
				if(p == suf)  p = pre ;
				else  p = suf ;
			}
		}
		cout << b << " \n"[oo == m] ;
	}
	return 0 ;
}

inline bool solve2() 
{
	int n , m ;
	cin >> n >> m ;
	vector<int> a(n+2,0) , x(n+2,0) , vis(n+2,0) ;
	vector<ll> sum(n+2,0) , pre(n+2,0) ;
	vector<pair<ll,ll> > p(n+2,{0,0}) ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> a[i] ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> x[i] ;
	for(int i = 1 ; i <= n ; ++ i)  sum[i] = sum[i-1]+a[i] ;
	for(int i = 1 ; i <= n ; ++ i)  p[i] = {a[i]-sum[i-1], i} ;
	sort(p.begin()+1, p.begin()+n+1) ;
	for(int i = 1 , j = 1 ; i <= n ; ++ i) {
		vis[p[i].second] = 1 ;
		while(j <= n && vis[j])  ++ j ;
		pre[i] = j-1 ;
	}
	for(int i = 1 , y ; i <= m ; ++ i) {
		ll b , r ;
		cin >> b >> y >> r , r -= x[1]-y ;
		if(r < 0)  { cout << b << " \n"[i==m] ;  continue ; }
		ll k1 = pre[upper_bound(p.begin()+1,p.begin()+n+1,make_pair(b+1ll,0ll))-p.begin()-1] ;
		ll k2 = upper_bound(x.begin()+1,x.begin()+n+1,r+x[1])-x.begin()-1 ;
		b += sum[min(k1,k2)] , cout << b << " \n"[i==m] ;
	}
	
	return 0 ;
}

inline bool solve3() 
{
	int n , m ;
	cin >> n >> m ;
	vector<int> a(n+2,0) , x(n+2,0) , st(n+2,0) ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> a[i] ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> x[i] ;
	vector<int> pl(n+2,0) , pr(n+2,0) ;
	vector<ll> vis(n+2,0) , sum(n+2,0) ;
	pl[1] = a[1] , pr[n] = a[n] ;
	for(int i = 1 ; i <= n ; ++ i)  sum[i] = sum[i-1]+a[i] ;
	for(int i = 2 ; i <= n ; ++ i)  pl[i] = max(pl[i-1],a[i]) ;
	for(int i = n-1 ; i >= 1 ; -- i)  pr[i] = max(pr[i+1],a[i]) ;
	for(int oo = 1 , y , p , pre , suf , top = 0 ; oo <= m ; ++ oo) {
		ll b , r ;
		cin >> b >> y >> r , p = pre = suf = 0 ;
		p = static_cast<int>(lower_bound(x.begin()+1, x.begin()+n+1, y)-x.begin()) ;
		if(p == n+1) { cout << b << " \n"[oo == m] ;  continue ; }
		while(top)  vis[st[top]] = 0 , -- top ;
		pre = p-1 , suf = p , top = 0 ;
		while(p >= 1 && p <= n && r >= abs(x[p]-y)) {
			if(vis[p] == b)  break ;
			r -= abs(x[p]-y) , y = x[p] ;
			if(b >= a[p]) {
				b += a[p] ;
				if(p == pre && b >= pl[p]) {
					int k = static_cast<int>(lower_bound(x.begin()+1,x.begin()+p,x[p]-r)-x.begin()) ;
//					cerr << p << ' ' << k << '\n' ;
					b += sum[p-1]-sum[k-1] ; // p = k-1 ;
					break ;
				}
				if(p == suf && b >= pr[p]) {
					int k = static_cast<int>(upper_bound(x.begin()+p,x.begin()+n+1,x[p]+r)-x.begin()-1) ;
//					cerr << p << ' ' << k << '\n' ;
					b += sum[k]-sum[p] ; // p = k+1 ;
					break ;
				}
				if(p == suf)  ++ p , ++ suf ;
				else  -- p , -- pre ;
			}
			else {
				vis[p] = b , st[++top] = p ;
				if(p == suf)  p = pre ;
				else  p = suf ;
			}
		}
		cout << b << " \n"[oo == m] ;
	}
	return 0 ;
}

inline void work (int __c_) 
{
	int __T_ ;  cin >> __T_ ;
	if(__c_ == 0) {
		while(__T_ --)  solve3() ;
	}
	else if(__c_ <= 9) {
		while(__T_ --)  solve1() ;
	}
	else if(__c_ >= 15 && __c_ <= 17) {
		while(__T_ --)  solve2() ;
	}
	else {
		while(__T_ --)  solve3() ;
	}
}

signed main()
{
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	
	cin.tie(0) -> sync_with_stdio(0) ;
	
//	system("fc brave.out brave6.ans") ;
	
	int __c_ ;
	cin >> __c_ , work(__c_) ;
	
//	int __T_ ;  cin >> __T_ ;  while(__T_ --)  solve() ;
	
//	while(!solve()) ;
	
//	solve() ;
	
	return 0 ;
}

// First End Code At 10:33:53