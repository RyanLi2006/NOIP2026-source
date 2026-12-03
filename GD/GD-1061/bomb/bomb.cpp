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
	int n,q;
	cin>>n>>q;
	priority_queue<int>pq;
	int ss=0;
	for(int i=1;i<=n;i++)
	{
		int a,b;
		cin>>a>>b;
		ss+=a;
		pq.push(a);
	}
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		if(w>=n){cout<<0<<'\n';continue;}
		int s=ss;
		priority_queue<int>qwq;
		for(int i=1;i<=w;i++) ss-=qwq.top(),qwq.pop();
		cout<<ss<<'\n';
	}
}
signed main()
{
	fileio("bomb");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}