#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=1e9+7;
int c,T,n,a[N];
ll p;
ll qpow(ll bas,int w)
{
	ll res=1;
	while(w)
	{
		if(w&1)res=res*bas%mod;
		bas=bas*bas%mod;
		w>>=1;
	}
	return res;
}
namespace BF
{
	int pw[N],z[N],to[N];
	ll ans;
	bitset<1000000> vis;
	queue<int> q;
	int calc()
	{
		int res=0;
		for(int i=0;i<n;i++)
			res+=to[i]*pw[i];
		return res;
	}
	void decode(int x)
	{
		int sum=0;
		for(int i=0;i<n;i++)
		{
			z[i]=x%(n+1);
			x/=(n+1);
			sum+=z[i];
		}
		ans+=qpow(p,sum);
		ans%=mod;
	}
	void solve()
	{
		cin>>n>>p;
		pw[0]=1;
		ans=0;
		vis.reset();
		for(int i=1;i<n;i++)
			pw[i]=pw[i-1]*(n+1);
		for(int i=0;i<n;i++)
			cin>>to[i];
		int x=calc();
		vis[x]=true;
		q.push(x);
		while(!q.empty())
		{
			x=q.front();
			q.pop();
			decode(x);
			for(int l=0;l<n;l++)
				for(int i=l;i<n;i++)
				{
					memcpy(to,z,n*sizeof(int));
					for(int j=l;j<=i;j++)
						to[j]=i+1;
					for(int r=i;r<n;r++)
					{
						to[r]=i+1;
						x=calc();
						if(!vis[x])
						{
							q.push(x);
							vis[x]=true;
						}
					}
				}
		}
		cout<<ans<<'\n';
	}
}
namespace B
{
	const int M=505;
	ll f[M][M],g[M],pw[M];
	void solve()
	{
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++)
			pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++)
			pw[i]=(pw[i]+pw[i-1])%mod;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			f[i][i]=qpow(p,i);
		for(int len=2;len<=n;len++)
			for(int l=1,r;l<=n;l++)
			{
				r=l+len-1;
				if(r>n)break;
				f[l][r]=0;
				f[l][r]+=f[l+1][r];
				f[l][r]+=f[l][r-1];
				for(int i=l+1;i<=r-1;i++)
					f[l][r]+=f[l][i-1]*f[i+1][r]%mod;
				f[l][r]%=mod;
				f[l][r]*=(pw[r]-pw[l-1]);
				f[l][r]%=mod;
			}
		g[0]=1;
		for(int i=1;i<=n+1;i++)
		{
			g[i]=g[i-1];
			for(int j=1;j<i;j++)
				g[i]+=g[j-1]*f[j][i-1];
			g[i]%=mod;
		}
		if(g[n+1]<0)g[n+1]+=mod;
		cout<<g[n+1]<<'\n';
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--)
	{
		if(c<=2)BF::solve();
		else B::solve();
	}
	return 0;
}
