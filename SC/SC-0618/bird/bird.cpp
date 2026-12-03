/*

Start Code At 2026/11/28 11:11:28.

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
const int mod = 1e9 + 7 ;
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

inline ll qpow (ll a , ll b = mod-2 , int p = mod) {
	ll res = 1 ; a %= p ;
	while(b) {
		if(b & 1)  res = res * a % p ;
		a = a * a % p , b >>= 1 ;
	}
	return res ;
}


ll ans ;
int n , p , a[MN] ;

int seg_cnt , v[MN] ;
struct seg {
	int l , r ;
	seg(){ l = r = 0 ; }
	seg(int _l , int _r) : l(_l) , r(_r) {  }
} sg[MN] ;
map<array<int,6>,bool> mp ;
inline void dfs (int pos , array<int,6> b) {
	if(pos == seg_cnt+1) {
		if(mp.find(b) == mp.end()) {
			mp[b] = 1 ;
			ll S = 0 ;
			for(int i = 0 ; i < n ; ++ i)  S += b[i] ;
			(ans += qpow(p,S)) %= mod ;
		}
		return ;
	}
	dfs(pos+1, b) ;
	array<int,6> c = b ;
	for(int k = sg[v[pos]].l ; k <= sg[v[pos]].r ; ++ k) {
		b = c ;
		for(int i = sg[v[pos]].l ; i <= sg[v[pos]].r ; ++ i)  b[i-1] = k ;
		dfs(pos+1, b) ;
	}
}

inline bool solve()
{
	for(int i = 1 ; i <= seg_cnt ; ++ i)  v[i] = 0 , sg[i] = seg() ;
	mp.clear() , ans = 0 , seg_cnt = 0 ;
	
	cin >> n >> p ;
	for(int i = 1 ; i <= n ; ++ i)  cin >> a[i] ;
	if(n <= 6) {
		for(int i = 1 ; i <= n ; ++ i) {
			for(int j = i ; j <= n ; ++ j) {
				sg[++seg_cnt] = seg(i,j) ;
			}
		}
		for(int i = 1 ; i <= seg_cnt ; ++ i)  v[i] = i ;
		do {
			array<int,6> ar ;
			for(int i = 0 ; i < n ; ++ i)  ar[i] = a[i+1] ;
			dfs(1,ar) ;
		} while(next_permutation(v+1,v+seg_cnt+1)) ;
		cout << ans << '\n' ;
		return 0 ;
	}
	cout << 0 << '\n' ;
	
	return 0 ;
}

signed main()
{
	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;
	
	cin.tie(0) -> sync_with_stdio(0) ;
	
//	system("fc .out .ans") ;
	
	int __c_ , __T_ ;  cin >> __c_ >> __T_ ;  while(__T_ --)  solve() ;
	
//	while(!solve()) ;
	
//	solve() ;
	
	return 0 ;
}

/*
16 min 做完 T1 
花一个半小时打 T2 暴力和特殊性质。 
然后罚坐一个半小时。 
想到了 T2 的 O(Q\sqrt{r}\log n) 做法，但是这个有点诡异，不像真的。 
哦，可能是真的吧，但是这个 r\leq 10^{15} 显然是为了卡掉这个做法的。 
哎，总不能真是个二等奖吧，这也太诡异了。 
我常常追忆过去。 
算了还是打一下 T3 暴力吧。 
好难打 qwq。 
只会 O((n^2)!\times n^n) 诶。怎么办捏。这不是只有 4pts 吗。 
算了，关我啥事，4pts 就 4pts，蚊子再小也是肉啊。 
*/