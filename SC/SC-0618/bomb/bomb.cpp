/*

Start Code At 2026/11/28 12:23:27.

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




inline bool solve()
{
	
	
	
	return 0 ;
}

signed main()
{
	freopen("bomb.in" , "r" , stdin) ;
	freopen("bomb.out" , "w" , stdout) ;
	
	cin.tie(0) -> sync_with_stdio(0) ;
	
//	system("fc .out .ans") ;
	
//	int __T_ ;  cin >> __T_ ;  while(__T_ --)  solve() ;
	
//	while(!solve()) ;
	
	solve() ;
	
	return 0 ;
}

/*
钦定一个起点，联通子树以 s 为根，但是不会这个限制到底怎么转，应该和深度/剥叶子有关。 
然后爆破子树同样是钦定一个最后爆破的点，然后以其为根，每个节点需要等子树爆破完后才能爆破，于是可以得到一个东西。 
后面真不会了。 
预估 100+60+4+0-eps=164-eps 分。 
哦，还有试题册的解压密码是 big#Surprise@26
*/