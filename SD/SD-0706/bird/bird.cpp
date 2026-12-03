#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=65536,P=1e9+7,mm=100007;
int c,T,n,ans,p,a[N];
int rid(vector<int> &b)
{
	int res=0;
	for(int i=1;i<=n;i++)
		res=(res*mm+b[i])%P;
	return res;
}
map<int,vector<int>> e;
vector<int> tot;
map<int,bool> vis;
int poww(int a,int b)
{
	if(b==0)
		return 1;
	int res=poww(a,b/2);
	res=res*res%P;
	if(b%2)
		res=res*a%P;
	return res;
}
void dfs(int ii)
{
	if(ii==n+1)
	{
		vector<int> tt=tot;
		int u=rid(tot);
		for(int i=1;i<=n;i++)
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
				{
					for(int j=l;j<=r;j++)
						tt[j]=i;
					int v=rid(tt);
					e[u].push_back(v);
				}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		tot[ii]=i;
		dfs(ii+1);
	}
}
void solve(int ii)
{
	if(ii==n+1)
	{
		int u=rid(tot),sum=0;
		if(!vis[u])
			return;
		for(int i=1;i<=n;i++)
			sum+=tot[i];
		ans=(ans+poww(p,sum))%P;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		tot[ii]=i;
		solve(ii+1);
	}
}
void ds(int u)
{
	vis[u]=1;
	for(int v:e[u])
		if(!vis[v])
			ds(v);
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		e.clear();
		tot.resize(n+1);
		vis.clear();
		int res=0;
		for(int i=1;i<=n;i++)
			res=(res*mm+a[i])%P;
		dfs(1);
		ds(res);
		solve(1);
		cout<<ans<<'\n';
	}
	return 0;
}
