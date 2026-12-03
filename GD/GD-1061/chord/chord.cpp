#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128_t
#define u128 __uint128_t
#define i32 signed
#define u32 unsigned
#define ll long long
#define ull u32 ll
#define i16 short
#define u16 u32 i16
#define fi first
#define se second
#define pii pair<int,int>
#define pll pair<ll,ll>
#ifdef int
#define inf (int)(1e18)
#define popc(x) __builtin_popcountll(x)
#define ctz(x) __builtin_ctzll(x)
#define clz(x) __builtin_clzll(x)
#else
#define inf (int)(1e9)
#define infl (ll)(1e18)
#define popc(x) __builtin_popcount(x)
#define ctz(x) __builtin_ctz(x)
#define clz(x) __builtin_clz(x)
#define popcl(x) __builtin_popcountll(x)
#define ctzl(x) __builtin_ctzll(x)
#define clzl(x) __builtin_clzll(x)
#endif
#define push emplace
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define db double
#define ldb long db
#define fileio(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
const int N=1e6+10,mod=1e9+7;
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	int ans=a/__gcd(a,b)*b;
	for(int t=1;t*t<=b-a;t++) if((b-a)%t==0)
	{
		int x=t-a%t;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		int tt=(b-a)/t;
		x=tt-a%tt;
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	cout<<ans<<'\n';
}
signed main()
{
	fileio("chord");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
sol：

题意即为最小化 lcm(a+x,b+x)，x 为正整数。

原式可转化为 (a+x)*(b+x)/gcd(a+x,b-a)（不妨 a<=b）。那么显然分母是 b-a 的因数，且对于同一个分母 x 需要最小，枚举即可。

复杂度 O(T\sqrt V)。
*/