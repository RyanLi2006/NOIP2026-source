#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int,int>
#define fir(x) (get<0>(x))
#define sec(x) (get<1>(x))
#define thr(x) (get<2>(x))
#define fth(x) (get<3>(x))
#define pii pair<int,int>
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair

const int	maxn=5e3+10;
const int	mod=1e9+7;

map<int,bool>	vis,used;
int 			a[maxn],f[maxn][maxn],g[maxn],pp[maxn];
int 			n,p;

inline int power(int a,int b,int p) { int tar=1; for(; b; b>>=1,a=1ll*a*a%p) if(b&1) tar=1ll*tar*a%p; return tar; }

void dfs(int st)
{
	if(vis[st]) return;
	vis[st]=true;
	for(int i=1; i<=n; i++)
		for(int j=i; j<=n; j++)
			for(int k=i; k<=j; k++)
			{
				int nw=st;
				for(int l=i,d=pow(10,i-1); l<=j; l++,d*=10) nw-=nw/d%10*d,nw+=k*d;
				dfs(nw);
			}
	return;
}

void work()
{
	/* Code */
	cin>>n>>p; int res=0;
	if(n<=6)
	{
		vis.clear(),used.clear();
		for(int i=1; i<=n; i++) cin>>a[i];
		dfs(0);
		for(auto [it,val]:vis)
		{
			int sum=0,num=0;
			for(int i=0; i<n; i++)
			{
				int d=((int)(it/pow(10,i))%10);
				sum+=d+(!d)*a[i+1];
				num=num*10+d+(!d)*a[i+1];
			}
			if(!used[num]) (res+=power(p,sum,mod))%=mod,used[num]=true;
//			for(int i=0; i<n; i++) cerr<<((int)(it/pow(10,i))%10)<<" "; cerr<<": "<<it<<'\n';
		}
		cout<<res<<'\n';
	}
	else
	{
		for(int i=1; i<=n; i++) cin>>a[i];
		pp[0]=1; for(int i=1; i<=n; i++) pp[i]=pp[i-1]*p%mod;
		for(int i=1; i<=n; i++) (pp[i]+=pp[i-1])%=mod;
		for(int l=1; l<=n; l++)
		{
			for(int i=1,j=l; j<=n; i++,j++)
			{
				if(l==1) f[i][j]=power(p,i,mod);
				else
				{
					g[i-1]=1;
					for(int k=i; k<=j; k++)
					{
						g[k]=(g[k-1]*power(p,i,mod)+f[i][k])%mod;
						for(int p=i+1; p<=k; p++) (g[k]+=g[p-1]*f[p][k]%mod)%=mod;
					}
					f[i][j]=g[j];
				}
			}
		}
		for(int i=1; i<=n; i++) g[i]=0; g[0]=1;
		for(int i=1; i<=n; i++)
		{
			g[i]=g[i-1]*(pp[n]-pp[i]+mod)%mod;
			for(int j=1; j<=i; j++) (g[i]+=g[j-1]*f[j][i]%mod)%=mod;
		}
		cout<<(g[n]%mod+mod)%mod<<'\n';
	}
	return;
}

signed main()
{
	fileio("bird.in","bird.out");
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t,stTime=clock();
	cin>>t>>t;
	while(t--) work();
	cerr<<"Time : "<<(double)(clock()-stTime)/CLOCKS_PER_SEC<<'\n';
	return 0;
} // Cellinia Texas.
