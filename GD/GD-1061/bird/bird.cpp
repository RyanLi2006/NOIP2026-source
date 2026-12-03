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
set<vector<int>>ds;
int n,p;
void dfs(vector<int>a)
{
	for(int i=0;i<n;i++) for(int j=0;j<=i;j++) for(int k=i;k<n;k++)
	{
		vector<int>b=a;
		for(int l=j;l<=k;l++) b[l]=i+1;
		if(!ds.count(b)) ds.insert(b),dfs(b);
	}
}
int pw[N],spw[N];
void solve1()
{
	ds.clear();
	cin>>n>>p;
	vector<int>a(n);
	for(auto& i:a) cin>>i;
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	ds.insert(a);
	dfs(a);
	int ans=0;
	for(auto v:ds) 
	{
		int ss=0;
		for(auto x:v) ss+=x;
		(ans+=pw[ss])%=mod;
	}
	cout<<ans<<'\n';
}
int dp[85][85][85][85];
int a[N];
void solve2()
{
	memset(dp,0,sizeof(dp));
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=spw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod,spw[i]=(spw[i-1]+pw[i])%mod;
	for(int l=1;l<=n;l++) for(int u=1;u<=n;u++) for(int v=u;v<=n;v++) dp[l][l-1][u][v]=1,dp[l][l][u][v]=spw[v]-spw[u-1];
	for(int len=2;len<=n;len++) for(int l=1;l+len-1<=n;l++)
	{
		int r=l+len-1;
		for(int u=1;u<=n;u++) for(int v=u;v<=n;v++)
		{
			for(int j=1;j<r-l+1;j++) (dp[l][r][u][v]+=dp[l][l+j-2][u][v]*(spw[v]-spw[u-1])%mod*dp[l+j][r][v+1][v+j])%=mod;
			(dp[l][r][u][v]+=dp[l][r-1][u][v]*(spw[v]-spw[u-1]))%=mod;
			(dp[l][r][u][v]+=(spw[r]-spw[l])*dp[l+1][r][v+1][v+1])%=mod;
		}
	}
	cout<<dp[1][n][1][1]<<'\n';
}
int fp[85];
void solve3()
{
	memset(dp,0,sizeof(dp));
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=spw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod,spw[i]=(spw[i-1]+pw[i])%mod;
	for(int l=1;l<=n;l++) for(int u=1;u<=n;u++) for(int v=u;v<=n;v++) dp[l][l-1][u][v]=1,dp[l][l][u][v]=spw[v]-spw[u-1];
	for(int len=2;len<=n;len++) for(int l=1;l+len-1<=n;l++)
	{
		int r=l+len-1;
		for(int v=1;v<=n;v++) for(int j=1;j<r-l+1;j++) if(dp[l+j][r][v+1][v+j])
		for(int u=1;u<=v;u++) if(dp[l][l+j-2][u][v]) (dp[l][r][u][v]+=dp[l][l+j-2][u][v]*dp[l+j][r][v+1][v+j])%=mod;
		for(int u=1;u<=n;u++) for(int v=u;v<=n;v++)
		{
			(dp[l][r][u][v]+=dp[l][r-1][u][v])%=mod;
			(dp[l][r][u][v]*=spw[v]-spw[u-1])%=mod;
			(dp[l][r][u][v]+=(spw[r]-spw[l])*dp[l+1][r][v+1][v+1])%=mod;
		}
	}
	fp[0]=1;
	for(int i=1;i<=n;i++)
	{
		fp[i]=fp[i-1];
		for(int j=i;j>=2;j--) (fp[i]+=fp[j-2]*dp[j][i][j][j])%=mod;
		(fp[i]+=dp[1][i][1][1])%=mod;
	}
	cout<<fp[n]<<'\n';
}
signed main()
{
	fileio("bird");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c<=2) while(t--) solve1();
	else if(c==3) while(t--) solve2();
	else if(c<=5||c==10) while(t--) solve3();
	else while(t--) solve3();
	return 0;
}
/*
形式化题意：

定义一次操作为：选择序列的一个区间 [l,r] 和一个数 x \in [l,r]，将 [l,r] 内的数全部修改为 x。

一个序列的权值定义为：设这个序列中全部数的和为 S，则权值为 p^S。

给定序列，求所有可以从原序列通过若干次操作得到的序列的权值之和，对 10^9+7 取模。

预期得分 24pts
*/