#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
inline void Add(int &x,int y)
{
	x=x+y>=mod?x+y-mod:x+y;
}
int add(int x,int y)
{
	return x+y>=mod?x+y-mod:x+y;
}
int c,t,n,p,a[5005],pp[5005],pinv[5005],pre[5005],preinv[5005];
int qpow(int a,int b)
{
	if(b==0) return 1;
	int g=qpow(a,b/2);
	g=1ll*g*g%mod;
	if(b&1) g=1ll*g*a%mod;
	return g;
}
namespace subb{
	int f[5005][5005],g[5005][2];
	void solve()
	{
		for(int i=0;i<=n;i++) f[0][i]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				f[i][j]=1ll*f[i-1][1]*add(pre[i],mod-p)%mod*p%mod;
				for(int k=1;k<=i;k++)
				{
					Add(f[i][j],1ll*f[k-1][j]*f[i-k][k]%mod*pp[k]%mod*preinv[j-1]%mod);
				}
				//cerr<<f[i][j]<<" ";
			}
			//cerr<<"\n";
		}
		//cout<<f[n][1]<<"\n";
		g[0][0]=g[0][1]=1;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<i;j++) Add(g[i][0],g[j][1]),Add(g[i][1],1ll*f[i-j][1]*g[j][0]%mod*pp[j]%mod);
		}
		cout<<add(g[n][0],g[n][1])<<"\n";
	}
}
//int dfs(int x,int y)
//{
//	//cerr<<x<<" "<<y<<"\n";
//	if(x==0) return 1;
//	if(vis[x][y]) return f[x][y];
//	f[x][y]=1ll*dfs(x-1,1)*x%mod;
//	vis[x][y]=1;
//	for(int k=1;k<=x;k++)
//	{
//		Add(f[x][y],1ll*dfs(k-1,y)*1ll*dfs(x-k,k)%mod*y%mod);
//	}
//	return f[x][y];
//}
namespace bf{
	map<vector<int>,int> mp;
	void dfs(vector<int> vec)
	{
		if(mp.count(vec)) return ;
		mp[vec]=1;
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
				for(int k=l;k<=r;k++)
				{
					vector<int> nvec=vec;
					for(int p=l-1;p<r;p++) nvec[p]=k;
					dfs(nvec); 
				}
			}
		}
	}
	void solve()
	{
		vector<int> vec;
		for(int i=1;i<=n;i++) vec.emplace_back(a[i]);
		mp.clear();
		dfs(vec);
		int ans=0;
		for(auto [x,y]:mp)
		{
			int pr=1;
			for(auto i:x) pr=1ll*pr*pp[i]%mod;
			//cerr<<"\n";
			Add(ans,pr);
		}
		//cerr<<"\n\n";
		cout<<ans<<"\n";
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		pp[0]=pinv[0]=preinv[0]=1;
		pre[0]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			pp[i]=1ll*pp[i-1]*p%mod;
			pinv[i]=qpow(pp[i],mod-2);
			pre[i]=add(pre[i-1],pp[i]);
			preinv[i]=add(preinv[i-1],pinv[i]);
			//cerr<<pp[i]<<" "<<pre[i]<<" "<<pinv[i]<<" "<<preinv[i]<<"\n";
		}
		//cerr<<"---"<<"\n";
		if(c<=2) bf::solve();
		else subb::solve();
	}
}