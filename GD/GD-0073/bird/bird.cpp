#include<bits/stdc++.h>

namespace LHY
{

using namespace std;

#define rep(i,s,t) for(long long i=(s);i<=(t);++i)
#define per(i,t,s) for(long long i=(t);i>=(s);--i)
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define mtp make_tuple
#define fi first
#define se second

template<typename T> void _fpr(T v){cerr<<v<<'\n';}
template<typename T,typename... Args> void _fpr(T v,Args... args){cerr<<v<<' ';_fpr(args...);}
#define fpr(...) cerr<<"[on line "<<__LINE__<<"] ",_fpr(__VA_ARGS__)

bool Mst;

using LL=long long;
using ULL=unsigned long long;
using LD=long double;
using pii=pair<int,int>;
using tiii=tuple<int,int,int>;
using tiiii=tuple<int,int,int,int>;
using vi=vector<int>;

const int mod=1000000007;

int qp(int a,int p)
{
	if(p==0) return 1;
	int c=qp(a,p>>1);
	c=1ll*c*c%mod;
	if(p&1) c=1ll*c*a%mod;
	return c;
}

namespace Solve1
{
	map<vi,bool> H;

	int n;
	
	void dfs(vi now)
	{
		if(H[now]) return ;
		H[now]=1;
		rep(o,1,n)
		{
			rep(l,1,o)
			{
				rep(r,o,n)
				{
					vi nex=now;
					rep(i,l,r) nex[i]=o;
					dfs(nex);
				}
			}
		}
	}
	
	int p;
	
	void solve()
	{
		H.clear();
		cin>>n>>p;
		vi vt(n+1);
		rep(i,1,n) cin>>vt[i];
		dfs(vt);
//		for(auto o:H)
//		{
//			bool cg=1;
//			rep(i,1,n) if(o.fi[i]==0) cg=0;
//			if(cg)
//			{
//				for(auto p:o.fi) cerr<<p<<' ';
//				cerr<<'\n';	
//			}
//		}
		int ans=0;
		for(auto o:H)
		{
			int cnt=0;
			for(int v:o.fi)
			{
				cnt+=v;	
			}
			ans=(ans+qp(p,cnt))%mod;
		}
		cout<<ans<<'\n';
	}
}

namespace Solve2
{
	const int N=110;
	
	int n,p,arr[N];
	
	int dp[1<<18];
	
	void solve()
	{
		cin>>n>>p;
		rep(i,0,n-1) cin>>arr[i];
		dp[0]=1;
		rep(S,0,(1<<n)-1)
		{
			rep(i,0,n-1)
			{
				rep(l,0,i) rep(r,i,n-1)
				{
					int newT=(S|((1<<(r+1))-(1<<l)));
					if(newT!=S)
					{
						
					}
				}
			}
		}
	}
}

void solve(int c)
{
	if(c>=1&&c<=2)
	{
		Solve1::solve();
	}
	else if(0)
	{
		Solve2::solve();
	}
}

bool Med;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false),cin.tie(nullptr);
	
	int Tst=clock();
	
	int c,T;cin>>c>>T;while(T--) solve(c);
	
	int Ted=clock();
	
	cerr<<"T:"<<1.0*(Ted-Tst)/CLOCKS_PER_SEC<<'\n';
	cerr<<"M:"<<(&Mst-&Med)/1024.0/1024.0<<'\n';
	
	return 0;
}

}

int main()
{
	return LHY::main();
}
